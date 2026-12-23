

#include <iostream>
using namespace std;

// Максимальний розмір масиву
const int N = 50;


// Функція введення масиву
void inputArray(int a[], int& n) {

    cout << "Enter array size (2-50): ";
    cin >> n;

    // Перевірка правильності розміру масиву
    while (n < 2 || n > N) {
        cout << "Invalid size! Enter again: ";
        cin >> n;
    }

    // Заповнення масиву елементами
    for (int i = 0; i < n; i++) {
        cout << "A[" << i + 1 << "] = ";
        cin >> a[i];
    }
}


// Функція виведення масиву
void outputArray(const int a[], int n) {

    cout << "Array elements: ";

    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    cout << endl;
}


// Перевірка, чи є масив перестановкою чисел від 1 до N
bool isPermutation(const int a[], int n) {

    bool used[N + 1] = {};

    for (int i = 0; i < n; i++) {

        // Перевірка діапазону значень
        if (a[i] < 1 || a[i] > n) {
            return false;
        }

        // Перевірка на повторення чисел
        if (used[a[i]]) {
            return false;
        }

        used[a[i]] = true;
    }

    return true;
}


// Підрахунок кількості інверсій у масиві
int countInversions(const int a[], int n) {

    int count = 0;

    // Порівняння кожного елемента з наступними
    for (int i = 0; i < n - 1; i++) {

        for (int j = i + 1; j < n; j++) {

            // Якщо лівий елемент більший за правий,
            // збільшуємо кількість інверсій
            if (a[i] > a[j]) {
                count++;
            }
        }
    }

    return count;
}


// Завдання 50: підрахунок інверсій
void task50() {

    int a[N];
    int n;

    cout << "\n========== TASK 50 ==========\n";
    cout << "Counting inversions in an array\n\n";

    // Введення початкового масиву
    inputArray(a, n);

    // Перевірка, чи є масив правильною перестановкою
    while (!isPermutation(a, n)) {

        cout << "\nInvalid permutation!\n";
        cout << "Numbers must be unique and from 1 to "
            << n << ".\n";

        cout << "Enter the array again:\n";
        inputArray(a, n);
    }

    cout << "\nOriginal array:\n";
    outputArray(a, n);

    // Виконання підрахунку інверсій
    int result = countInversions(a, n);

    cout << "Number of inversions: " << result << endl;
}


// Розворот частини масиву від K до L включно
void reversePart(int a[], int k, int l) {

    // Перетворення номерів елементів в індекси C++
    int left = k - 1;
    int right = l - 1;

    // Обмін крайніх елементів до середини ділянки
    while (left < right) {

        int temp = a[left];
        a[left] = a[right];
        a[right] = temp;

        left++;
        right--;
    }
}


// Завдання 72: розворот заданої частини масиву
void task72() {

    int a[N];
    int n;
    int k, l;

    cout << "\n========== TASK 72 ==========\n";
    cout << "Reversing a part of an array\n\n";

    // Введення масиву
    inputArray(a, n);

    cout << "\nOriginal array:\n";
    outputArray(a, n);

    // Введення меж ділянки масиву
    cout << "\nEnter K: ";
    cin >> k;

    cout << "Enter L: ";
    cin >> l;

    // Перевірка правильності заданих меж
    while (k < 1 || l > n || k >= l) {

        cout << "\nInvalid K and L values!\n";
        cout << "Condition: 1 <= K < L <= N\n";

        cout << "Enter K: ";
        cin >> k;

        cout << "Enter L: ";
        cin >> l;
    }

    // Виконання розвороту частини масиву
    reversePart(a, k, l);

    cout << "\nModified array:\n";
    outputArray(a, n);
}


// Головне меню програми
void mainMenu() {

    int choice;

    do {

        cout << "\n================================\n";
        cout << "          MAIN MENU\n";
        cout << "================================\n";

        cout << "1 - Task 50 (Inversions)\n";
        cout << "2 - Task 72 (Reverse array part)\n";
        cout << "0 - Exit\n";

        cout << "================================\n";
        cout << "Your choice: ";

        cin >> choice;

        // Вибір потрібного завдання
        switch (choice) {

        case 1:
            task50();
            break;

        case 2:
            task72();
            break;

        case 0:
            cout << "\nProgram finished.\n";
            break;

        default:
            cout << "\nInvalid menu option! Try again.\n";
        }

    } while (choice != 0);
}


// Головна функція програми
int main() {

    mainMenu();

    return 0;
}
