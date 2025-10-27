#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// 1. Створення динамічного масиву
double *createArray(int n) {
    double *arr = new double[n];
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
    return arr;
}

// 2. Виведення масиву форматовано
void printArray(double *arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(8) << fixed << setprecision(2) << arr[i];
    }
    cout << endl;
}

// 3. Підрахунок кількості елементів менших за C
int countLessThanC(double *arr, int n, double C) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] < C)
            count++;
    }
    return count;
}

// 4. Сума цілих частин після останнього від’ємного
int sumAfterLastNegative(double *arr, int n) {
    int lastNegIndex = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] < 0)
            lastNegIndex = i;
    }

    int sum = 0;
    for (int i = lastNegIndex + 1; i < n; i++) {
        sum += (int) arr[i]; // ціла частина
    }
    return sum;
}

// 5. Перетворення масиву (згідно з умовою)
void transformArray(double *arr, int n) {
    // 1. знайти максимум
    double maxVal = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > maxVal)
            maxVal = arr[i];
    }

    // 2. розрахувати поріг (макс ± 20%)
    double threshold = maxVal * 0.8; // тобто елементи >= threshold

    // 3. створимо тимчасовий масив
    double *temp = new double[n];
    int index = 0;

    // 4. спочатку додаємо ті, що не більше ніж на 20% менші за max
    for (int i = 0; i < n; i++) {
        if (arr[i] >= threshold)
            temp[index++] = arr[i];
    }

    // 5. потім усі інші
    for (int i = 0; i < n; i++) {
        if (arr[i] < threshold)
            temp[index++] = arr[i];
    }

    // 6. копіюємо назад
    for (int i = 0; i < n; i++) {
        arr[i] = temp[i];
    }

    delete[] temp;
}


#ifndef UNIT_TESTING
int main() {
    int n;
    double C;

    cout << "n = ";
    cin >> n;
    cout << "C = ";
    cin >> C;

    double *arr = createArray(n);

    cout << "\nПочатковий масив:\n";
    printArray(arr, n);

    int count = countLessThanC(arr, n, C);
    int sum = sumAfterLastNegative(arr, n);

    cout << "\nКількість елементів менших за C: " << count << endl;
    cout << "Сума цілих частин після останнього від’ємного: " << sum << endl;

    transformArray(arr, n);

    cout << "\nМодифікований масив:\n";
    printArray(arr, n);

    delete[] arr;
    return 0;
}
#endif
