#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>
#include <QFile>
#include <QTextStream>
#include <QStringList>
#include <QRandomGenerator>
#include <QCoreApplication>
#include <QtGlobal>
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
#include <QStringConverter>
#endif

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    QWidget window;
    window.setWindowTitle(QStringLiteral("Генератор цитат — Грас Антон"));
    window.resize(560, 320);
    auto *layout = new QVBoxLayout(&window);
    auto *title = new QLabel(QStringLiteral("Цитата дня"));
    title->setAlignment(Qt::AlignCenter);
    title->setStyleSheet("font-size: 24px; font-weight: bold;");
    auto *quote = new QLabel;
    quote->setWordWrap(true);
    quote->setAlignment(Qt::AlignCenter);
    quote->setMinimumHeight(120);
    quote->setStyleSheet("font-size: 19px; padding: 16px;");
    auto *button = new QPushButton(QStringLiteral("Нова цитата"));
    auto *status = new QLabel(QStringLiteral("Варіант №6 · Грас А.В."));
    status->setAlignment(Qt::AlignCenter);
    layout->addWidget(title);
    layout->addWidget(quote, 1);
    layout->addWidget(button);
    layout->addWidget(status);

    QFile file(QCoreApplication::applicationDirPath() + "/quotes.txt");
    QStringList quotes;
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream input(&file);
#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
        input.setEncoding(QStringConverter::Utf8);
#else
        input.setCodec("UTF-8");
#endif
        while (!input.atEnd()) {
            const QString line = input.readLine().trimmed();
            if (!line.isEmpty() && !quotes.contains(line))
                quotes.append(line);
        }
    }
    int previous = -1;
    auto nextQuote = [&]() {
        if (quotes.size() < 2) {
            quote->setText(QStringLiteral("Потрібно щонайменше дві різні цитати у файлі quotes.txt."));
            button->setEnabled(false);
            return;
        }
        const int count = static_cast<int>(quotes.size());
        int index;
        if (previous < 0) {
            index = QRandomGenerator::global()->bounded(count);
        } else {
            index = QRandomGenerator::global()->bounded(count - 1);
            if (index >= previous) ++index;
        }
        previous = index;
        quote->setText(quotes.at(index));
    };
    QObject::connect(button, &QPushButton::clicked, &window, nextQuote);
    nextQuote();
    window.show();
    return app.exec();
}
