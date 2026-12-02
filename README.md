# OCV_Lab4

Командний проєкт з лабораторної роботи №4: впорядкування масивів (C++).

## Реалізовані методи
| Метод | Файли | Функція |
|-------|-------|---------|
| Шелла | `shell_sort.h`, `shell_sort.cpp` | `shellSort(int arr[], int n)` |
| Хоара (швидке) | `quick_sort.h`, `quick_sort.cpp` | `quickSort(int arr[], int n)` |

Допоміжні функції (`isSorted`, `fillRandom`, `printArray`, `copyArray`) знаходяться в `utils.h` / `utils.cpp`.

## Збірка та запуск
​```bash
g++ -std=c++17 -Wall -Wextra *.cpp -o app
./app
​```

## Тестування
​```bash
g++ -std=c++17 tests.cpp shell_sort.cpp quick_sort.cpp utils.cpp utils.cpp -o tests
./tests
​```

## Команда
- Адмін (team lead): @<нікнейм>
- Developer 1: @<нікнейм>
- Developer 2: @<ваш нікнейм>

## Робота з Git
Кожен працює у власній гілці (`feature-*`), зміни потрапляють у `main` через Pull Request.
