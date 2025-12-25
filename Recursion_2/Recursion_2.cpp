#include <iostream>
using namespace std;

// Рекурсивная функция вывода чисел от A до B
void printRange(int A, int B) {
    cout << A << " ";            // Вывод текущего числа
    if (A == B) return;          // Базовый случай

    if (A < B)
        printRange(A + 1, B);    // Если A < B — по возрастанию
    else
        printRange(A - 1, B);    // Если A > B — по убыванию
}

int main() {
    int A, B;
    cin >> A >> B;
    printRange(A, B);
    cout << "\nDone printing range" << endl;
    return 0;
}
