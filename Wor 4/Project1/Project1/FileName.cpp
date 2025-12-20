#include <iostream>
#include <fstream> // объединяет оба функционала
#include <string>

using namespace std;

void setBackground(const string& color) { // передаётся по ссылке, без копирования, и не изменяется
    if (color == "red") {
        system("color 4F");
    }
    else if (color == "blue") {
        system("color 1F");
    }
    else if (color == "green") {
        system("color 2F");
    }
    else if (color == "yellow") {
        system("color 6F");
    }
    else if (color == "white") {
        system("color 7F");
    }
    else {
        system("color 0F");
    }
}

void saveColor(const string& color) {
    ofstream fout("color14.txt"); //Создает объект fout для записи в файл и открывает файл
    fout << color;
    fout.close(); // Закрывает файл
}

bool loadColor(string& color) {
    ifstream fin("color14.txt"); // Открывает файл для чтения
    if (!fin.is_open()) return false; 

    getline(fin, color); // Считывает всю строку из файла в color
    fin.close(); // закрывает файл
    return true;
}
void saveNumber(const string& number) {
    ofstream fout("number14.txt");
    fout << number;
    fout.close();
}

bool loadNumber(string& number) {
    ifstream fin("number14.txt");
    if (!fin.is_open()) return false;
    getline(fin, number);
    fin.close();
    return true;
}

int main() {
    setlocale(0, "ru");

    string color, number;

    if (loadColor(color)) {
        setBackground(color);
        cout << "Загруженный цвет фона: " << color << endl;
    }
    else {
        cout << "Цвет не найден. Введите начальный цвет (red, blue, green, yellow, white): ";
        cin >> color;
        saveColor(color);
        setBackground(color);
        cout << "Цвет сохранён!" << endl;
    }

    string change;
    cout << "\nХотите изменить цвет? (y/n): ";
    cin >> change;

    if (change == "y") {
        cout << "Введите новый цвет (red, blue, green, yellow, white): ";
        cin >> color;
        saveColor(color);
        setBackground(color);
        cout << "Цвет изменён и сохранён!" << endl;
    }
    if (loadNumber(number)) {
        cout << "\nЗагруженное число: " << number << endl;
    }
    else {
        cout << "\nЧисло не найдено. Введите число: ";
        cin >> number;
        saveNumber(number);
        cout << "Число сохранено!" << endl;
    }

    cout << "\nХотите изменить число? (y/n): ";
    cin >> change;

    if (change == "y") {
        cout << "Введите новое число: ";
        cin >> number;
        saveNumber(number);
        cout << "Число изменено и сохранено!" << endl;
    }

    cout << "\nВаше число: " << number << endl;

    return 0;
}