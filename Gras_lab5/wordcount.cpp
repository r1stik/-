#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
#include <cwctype>
#include <locale>
using namespace std;
int main(int argc, char* argv[]) {
    if (argc != 2) {
        cerr << "Usage: ./wordcount filename\n";
        return 1;
    }
    locale::global(locale("C.UTF-8"));
    wifstream file(argv[1]);
    if (!file.is_open()) {
        cerr << "Error: cannot open file\n";
        return 1;
    }
    map<wstring, int> counts;
    wstring word;
    wchar_t ch;
    while (file.get(ch)) {
        if (iswalpha(ch)) {
            word += towlower(ch);
        } else if (!word.empty()) {
            counts[word]++;
            word.clear();
        }
    }
    if (!word.empty()) {
        counts[word]++;
    }
    vector<pair<wstring, int>> words(counts.begin(), counts.end());
    sort(words.begin(), words.end(),
        [](const auto& a, const auto& b) {
            if (a.second != b.second)
                return a.second > b.second;
            return a.first < b.first;
        });
    if (words.empty()) {
        wcout << L"No words found\n";
        return 0;
    }
    wcout << L"TOP 10 WORDS\n";
    for (size_t i = 0; i < words.size() && i < 10; i++) {
        wcout << i + 1 << L". " << words[i].first << L" - "
              << words[i].second << endl;
    }
    return 0;
}
