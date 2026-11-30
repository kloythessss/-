#include <Windows.h>
#include <iostream>
using namespace std;
int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    // Задание 2
    //cout << "==================================" << endl;
    //cout << "Задание 2 - Продажи сети кофеен" << endl;
    //int a[3][4];
    //int sum, maxsum = 0, maxsale = 0;

    //for (int i = 0; i < 3; i++) {
    //    for (int j = 0; j < 4; j++) {
    //        cout << "Введите выручку кофейни " << i + 1 << " за " << j + 1 << "-й день ";
    //        cin >> a[i][j];
    //    }
    //}

    //for (int i = 0; i < 3; i++) {
    //    sum = 0;
    //    cout << "Кофейня" << i + 1 << ":";
    //    for (int j = 0; j < 4; j++) {
    //        cout << a[i][j] << " ";
    //        sum += a[i][j];

    //        if (a[i][j] > maxsale) {
    //            maxsale = a[i][j];
    //        }
    //    }
    //    cout << "Итого: " << sum << endl;
    //    if (sum > maxsum) {
    //        maxsum = sum;
    //    }
    //}
    //cout << "Больше всего продала кофейня: " << maxsum << endl;
    //cout << "Самая большая продажа за день: " << maxsale << endl;


    //// Задание 3 


    //cout << "==================================" << endl;
    //cout << "Задание 3 - Электронный журнал оценок" << endl;


    //int b[4][3];
    //double sr_ocenka = 0;
    //int kol_2 = 0, kol_5 = 0, bez_2 = 0, vse_2 = 0;

    //for (int i = 0; i < 4; i++) {
    //    for (int j = 0; j < 3; j++) {
    //        cout << "Введите оценки студента " << i + 1 << " по предмету: " << j + 1 << endl;
    //        cin >> b[i][j];
    //    }
    //}

    //for (int i = 0; i < 4; i++) {
    //    int sum1 = 0;
    //    kol_2 = 0;

    //    for (int j = 0; j < 3; j++) {
    //        sum1 += b[i][j];

    //        if (b[i][j] == 2) {
    //            kol_2++;
    //            vse_2++;
    //        }

    //    }

    //    cout << "Средняя оценка студента " << i+1<< ": " << (double)sum1 / 3 << endl;
    //    cout << "Количество двоек: " << kol_2 << endl;
    //}

    //for (int j = 0; j < 3; j++) {
    //    int kol_5 = 0;

    //    for (int i = 0; i < 4; i++) {
    //        if (b[i][j] == 5) {
    //            kol_5++;

    //        }
    //    }
    //    cout << "Пятерок по предмету " << j + 1 << ": " << kol_5 << endl;
    //}

    //if (vse_2 == 0) {
    //    cout << "Двоек нет" << endl;
    //}
    //else {
    //    cout << "Всего двоек: " << vse_2;
    //}

    // Задание 4

    cout << "==================================" << endl;
    cout << "Задание 4 - Бронирование места в кинотеатре" << endl;

    int c[4][5];
    int ryad, mesto;
    int svobodno = 0, zanyato = 0;
    cout << "Введите  состояние 20 мест"
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> c[i][j];
        }
    }









































    return 0;


}
