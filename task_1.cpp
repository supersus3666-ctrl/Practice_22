#include <iostream>
#include <iomanip>
#include <cmath>
#include <stdexcept>
#include <clocale>
using namespace std;

// Задание 1.
template <typename T, size_t N>
double average(const T (&a)[N]) {
    double sum = 0;
    for (size_t i = 0; i < N; ++i) sum += static_cast<double>(a[i]);
    return sum / N;
}

// Задание 2.
template <typename T>
void solveEquation(T a, T b) {
    cout << "Линейное уравнение: ";
    if (a == 0) {
        if (b == 0) cout << "бесконечно много решений\n";
        else cout << "решений нет\n";
    } else cout << "x = " << static_cast<double>(-b) / a << '\n';
}

template <typename T>
void solveEquation(T a, T b, T c) {
    cout << "Квадратное уравнение: ";
    if (a == 0) { solveEquation(b, c); return; }
    double d = static_cast<double>(b)*b - 4.0*a*c;
    if (d < 0) cout << "действительных корней нет\n";
    else if (d == 0) cout << "x = " << -static_cast<double>(b)/(2*a) << '\n';
    else {
        cout << "x1 = " << (-static_cast<double>(b)-sqrt(d))/(2*a)
             << ", x2 = " << (-static_cast<double>(b)+sqrt(d))/(2*a) << '\n';
    }
}

// Задание 3.
double roundToDigits(double value, int digits) {
    if (digits < 0 || digits > 15) throw invalid_argument("Точность должна быть от 0 до 15");
    double factor = pow(10.0, digits);
    return round(value * factor) / factor;
}

// Задание 4.
template <typename T, size_t N>
T max1D(const T (&a)[N]) {
    T m = a[0];
    for (size_t i=1; i<N; ++i) if (a[i] > m) m=a[i];
    return m;
}
template <typename T, size_t R, size_t C>
T max2D(const T (&a)[R][C]) {
    T m=a[0][0];
    for(size_t i=0;i<R;++i) for(size_t j=0;j<C;++j) if(a[i][j]>m)m=a[i][j];
    return m;
}
template <typename T, size_t X, size_t Y, size_t Z>
T max3D(const T (&a)[X][Y][Z]) {
    T m=a[0][0][0];
    for(size_t i=0;i<X;++i) for(size_t j=0;j<Y;++j)
        for(size_t k=0;k<Z;++k) if(a[i][j][k]>m)m=a[i][j][k];
    return m;
}

// Задание 5.
int maximum(int a, int b) { return a > b ? a : b; }
int maximum(int a, int b, int c) { return maximum(maximum(a,b),c); }

int main() {
    setlocale(LC_ALL, "");
    cout << fixed << setprecision(2);

    cout << "ЗАДАНИЕ 1\n";
    int nums[] = {10,20,30,40,50};
    cout << "Среднее массива: " << average(nums) << "\n\n";

    cout << "ЗАДАНИЕ 2\n";
    solveEquation(2.0,-8.0);       // 2x - 8 = 0
    solveEquation(1.0,-5.0,6.0);  // x^2 - 5x + 6 = 0
    solveEquation(1.0,2.0,5.0);   // нет действительных корней
    cout << '\n';

    cout << "ЗАДАНИЕ 3\n";
    cout << "12.345678 -> " << roundToDigits(12.345678,2) << "\n\n";

    cout << "ЗАДАНИЕ 4\n";
    int a1[]={4,17,-2,9,12};
    int a2[2][3]={{1,8,3},{4,2,11}};
    int a3[2][2][3]={{{1,2,3},{4,5,6}},{{7,8,9},{10,15,12}}};
    cout << "Максимум 1D: " << max1D(a1) << '\n';
    cout << "Максимум 2D: " << max2D(a2) << '\n';
    cout << "Максимум 3D: " << max3D(a3) << "\n\n";

    cout << "ЗАДАНИЕ 5\n";
    cout << "Максимум 14 и 27: " << maximum(14,27) << '\n';
    cout << "Максимум 14, 27 и 19: " << maximum(14,27,19) << '\n';
    return 0;
}
