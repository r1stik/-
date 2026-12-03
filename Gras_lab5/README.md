# Лабораторна робота №5 — варіант 6
Грас Антон Володимирович

Вихідні файли відтворено за командами лабораторної. sentences.txt містить чистий текст 20 пар речень, без випадкових дублікатів при вставленні в термінал.

## Збірка і запуск (Linux, g++, Bash, C.UTF-8)
```bash
g++ myclock.cpp -o myclock
./myclock
bash build.sh
./print_up "Hello, my name is Gras Anton"
g++ readfile.cpp -o readfile
./readfile sentences.txt
./readfile "$PWD/sentences.txt"
g++ -std=c++17 wordcount.cpp -o wordcount
./wordcount sentences.txt
./wordcount test_words.txt
```
Контрольний приклад: hello — 3, world — 2, linux — 1. Програма wordcount потребує локалі C.UTF-8.
