#include <iostream>
#include <locale>
using namespace std;

class SquareOperations {

private:
    int a;
    int b;
    int multResult;
    double divResult;

public:
  
    SquareOperations() {
        a = 0; 
        b = 0;
        multResult = 0;
        divResult = 0;
    }

    void setNumbers(int x, int y) {
        a = x;
        b = y;
        cout << "Числа установлены: " << a << " и " << b << endl;
    }
 
    void multiplySquares() {
        multResult = (a * a) * (b * b);
        cout << "Умножение квадратов выполнено" << endl;
    }

    void divideSquares() {
        if (b != 0) {
            divResult = (double)(a * a) / (b * b);
            cout << "Деление квадратов выполнено" << endl;
        } 
        else { 
            cout << "Ошибка: деление на ноль" << endl;
        }
    }

    void getResults() {
        cout << "\nРезультаты:" << endl;
        cout << "a^2 * b^2 = " << multResult << endl;
        cout << "a^2 / b^2 = " << divResult << endl;
    }
};

int main() {
    setlocale(0, "");

    SquareOperations obj;

    obj.setNumbers(2, 2); 
    obj.multiplySquares(); 
    obj.divideSquares(); 
    obj.getResults();

    system("pause");
    return 0;
}