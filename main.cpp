#include <iostream>
#include <cstdlib>
#include <Windows.h> 
#include "LinearEquation.h"
#include "Exceptions.h"

using namespace std;

void FU() {
    cout << "\n[unexpected error!] - викликано підмінену функцію unexpected()" << endl;
    throw; 
}

void FT() {
    cout << "\n[unknown error!] - викликано підмінену функцію terminate(). Роботу завершено." << endl;
    abort();
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    set_unexpected(FU);
    set_terminate(FT);

    double a, b;
    cout << "--- Розв'язання лінійного рівняння виду: ax + b = 0 ---" << endl;
    cout << "Введіть коефіцієнт a: "; cin >> a;
    cout << "Введіть коефіцієнт b: "; cin >> b;
    cout << "-------------------------------------------------------" << endl;

    try {
        cout << "Корінь x = " << Solve5(a, b) << endl;

    }
    catch (int) {
        cout << "catch (int) <= Перехоплено з Solve1()" << endl;
    }
    catch (double) {
        cout << "catch (double) <= Перехоплено з Solve2()" << endl;
    }
    catch (invalid_argument& e) {
        cout << "catch (invalid_argument) <= Перехоплено з Solve3(): " << e.what() << endl;
    }
    catch (Empty) {
        cout << "catch (Empty) <= Перехоплено з Solve4()" << endl;
    }
    catch (Error& e) {
        cout << "catch (Error) <= Перехоплено з Solve5():" << endl;
        cout << e.What() << endl;
    }
    catch (bad_exception) {
        cout << "catch (bad_exception) <= Перехоплено після unexpected()" << endl;
    }
    catch (E& e) {
        cout << "catch (E) <= Перехоплено з Solve6():" << endl;
        cout << e.what() << " | Деталі: " << e.GetDetails() << endl;
    }
    catch (...) {
        cout << "catch (...) <= Перехоплено невідомий виняток!" << endl;
    }

    cout << endl;
    system("pause");
    return 0;
}