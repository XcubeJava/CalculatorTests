# Многофайловый C++-проект и модульное тестирование

Консольное приложение-калькулятор на C++, разделённое на модули (`operations.hpp` / `operations.cpp`, `main.cpp`), с проектом модульного тестирования **Microsoft Unit Testing Framework for C++**.

## Структура репозитория
- `Calculator.slnx` — решение Visual Studio
- `App/` — основное приложение (`main.cpp`, `operations.hpp`, `operations.cpp`)
- `App.Tests/` — модульные тесты (`CalculatorTests.cpp`, `pch.h`, `pch.cpp`)
- `docs/test-plan.md` — план тестирования (9 сценариев)
- `.gitignore` — исключения сборочных и временных файлов Visual Studio

## Требования
- Visual Studio 2022 (компонент «Разработка классических приложений на C++» и CppUnitTestFramework)
- Windows (используется `Windows.h` для UTF-8 в консоли)

## Сборка и запуск тестов
1. Клонируйте репозиторий.
2. Откройте `Calculator.slnx` в Visual Studio.
3. Выберите конфигурацию `Debug` и платформу `x64`.
4. Соберите решение (`Ctrl + Shift + B`).
5. Запуск приложения: `Ctrl + F5`.
6. Запуск тестов: **Тест → Обозреватель тестов (Test Explorer) → Запустить все тесты** (9 тестов: `Add`, `Sub`, `Mul`, `Div`).
