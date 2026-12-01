#include <iostream> // Ввід/вивід у консоль (cin, cout)
#include <cmath>    // Математичні функції: sqrt, pow, fabs, isinf
#include <iomanip>  // Форматування виводу чисел (fixed, setprecision)

using namespace std;

// Завдання №1: обчислення суми нескінченного ряду від n = 1 до нескінченності
void solveTask1() {
    const double eps = 1e-9;       // Задана точність: зупиняємось, коли доданок менший за eps
    const int max_iter = 100000;   // Запобіжник від нескінченного циклу

    double sum = 0.0;  // Накопичена сума ряду
    double term = 0.0; // Поточний член ряду

    for (int n = 1; n <= max_iter; ++n) {
        // Чисельник: n * sqrt(n)
        double num = n * sqrt(static_cast<double>(n));
        // Знаменник: (n / 2)^n (ділимо на 2.0, щоб уникнути цілочисельного ділення)
        double den = pow(n / 2.0, n);

        // Захист від ділення на нуль або переповнення (inf)
        if (den == 0.0 || isinf(den)) {
            break;
        }

        // Обчислюємо n-й член ряду та додаємо його до загальної суми
        term = num / den;
        sum += term;

        // Якщо черговий доданок за модулем менший за задану точність, завершуємо підрахунок
        if (fabs(term) < eps && n > 1) {
            break;
        }
    }

    // Виводимо результат із фіксованою кількістю знаків після коми
    cout << fixed << setprecision(10);
    cout << "[Task 1] Sum = " << sum << endl;
}

// Завдання №11: обчислення скінченної суми від k = 1 до n
void solveTask11() {
    double x; // Значення x
    int n;    // Верхня межа сумування (кількість доданків)

    cout << "\n[Task 11] Enter x: ";
    cin >> x;
    cout << "[Task 11] Enter n (n >= 1): ";
    cin >> n;

    // Перевірка коректності верхньої межі
    if (n < 1) {
        cout << "[Task 11] Error: n must be >= 1" << endl;
        return;
    }

    // Використовуємо рекурентну формулу, щоб не рахувати факторіал і степінь з нуля на кожному кроці:
    // При k = 1: a_1 = x^(1-1) / 1! = x^0 / 1 = 1
    double term = 1.0;
    double sum = term; // Початкова сума містить перший доданок (k = 1)

    // Для кожного наступного k >= 2: a_k = a_(k-1) * (x / k)
    for (int k = 2; k <= n; ++k) {
        term = term * x / k;
        sum += term;
    }

    cout << fixed << setprecision(8);
    cout << "[Task 11] Sum = " << sum << endl;
}

// Завдання №32-36 (33 варіант): перевірка належності точки (x, y) заштрихованій області
void solveTask33Region() {
    double x, y, r; // Координати точки та радіус кола r
    cout << "\n[Task 32-36, var 33] Enter x, y, r: ";
    cin >> x >> y >> r;

    // TODO: Підстав сюди точні умови границь для 33-го варіанту з методички:
    // 1) in_q1 — умова для червоної частини в I чверті (x >= 0, y >= 0)
    // 2) in_q4 — умова для червоної частини в IV чверті (x >= 0, y <= 0)
    bool in_q1 = false;
    bool in_q4 = false;

    // Точка належить області, якщо потрапляє хоча б в один із фрагментів
    if (in_q1 || in_q4) {
        cout << "[Task 32-36, var 33] Point belongs to the region." << endl;
    }
    else {
        cout << "[Task 32-36, var 33] Point does NOT belong to the region." << endl;
    }
}

int main() {
    // Запускаємо завдання послідовно одне за одним
    solveTask1();
    solveTask11();
    solveTask33Region();

    return 0; // Успішне завершення програми
}