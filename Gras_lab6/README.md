# Лабораторна робота №6

**Грас Антон Володимирович — варіант 6**

Особливості роботи з потоками у C++ для ОС Linux.

## Збірка та запуск

Потрібні Linux, Bash і g++.

```bash
bash build.sh
./build/fork1 & sleep 1; ps | grep fork1
./build/fork2
./build/exec_demo
./build/wait_demo
./build/threads1
./build/threads2
./build/threads3
./build/threads4
./build/threads5
./build/pipe_demo
```

## Вихідні файли

| Файл | Завдання |
|---|---|
| fork1.cpp | Клонування процесу |
| fork2.cpp | Батьківський і дочірній процеси |
| exec_demo.cpp | Запуск ls через execve |
| wait_demo.cpp | Очікування дочірнього процесу |
| threads1.cpp | Два потоки |
| threads2.cpp | Передача аргументів |
| threads3.cpp | Повернення результатів |
| threads4.cpp | Порівняння ідентифікаторів |
| threads5.cpp | Сума 1–100 |
| pipe_demo.cpp | Варіант 6: перенаправлення ls -l через pipe |

Код відтворено зі звіту. Порядок повідомлень потоків може відрізнятися; у threads4 порівняння ідентифікаторів після join є навчальним прикладом і не гарантує переносимості POSIX.
