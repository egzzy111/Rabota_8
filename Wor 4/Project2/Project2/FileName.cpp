#include <windows.h> // Библиотека для работы с Windows API, включая реестр
#include <iostream>
#include <string>

using namespace std; // пространство имён

void workWithFavoriteNumber(HKEY hKey) {
    char number[255];
    DWORD size = sizeof(number); // Переменная для хранения размера буфера
    DWORD type = REG_SZ; // Переменная для хранения типа данных (REG_SZ - строковый тип)

    if (RegQueryValueExA(hKey, "FavoriteNumber", NULL, &type, (BYTE*)number, &size) == ERROR_SUCCESS) { // читает значение из реестра
        cout << "Ваше сохранённое любимое число: " << number << endl;

        char choice; // Переменная для хранения выбора пользователя
        cout << "Хотите изменить его? (y/n): ";
        cin >> choice;

        if (choice == 'y' || choice == 'Y') {
            cout << "Введите новое любимое число: ";
            cin >> number;

            RegSetValueExA(hKey, "FavoriteNumber", 0, REG_SZ, // Записываем новое значение в реестр
                (BYTE*)number, strlen(number) + 1);

            cout << "Число обновлено!" << endl;
        }
    }
    else {
        cout << "Введите любимое число: ";
        cin >> number;

        RegSetValueExA(hKey, "FavoriteNumber", 0, REG_SZ,
            (BYTE*)number, strlen(number) + 1);

        cout << "Число сохранено!" << endl;
    }
}

int main() {
    setlocale(0, "ru");

    HKEY hKey; // Указатель для работы с ключом реестра
    LPCSTR subKey = "Software\\MyConsoleApp"; // Путь к нашему ключу в реестре

    if (RegCreateKeyExA(HKEY_CURRENT_USER, subKey, 0, NULL, 0,
        KEY_WRITE | KEY_READ, NULL, &hKey, NULL) == ERROR_SUCCESS) // создает или открывает ключ реестра
    {
        workWithFavoriteNumber(hKey);
        RegCloseKey(hKey); // Закрываем дескриптор ключа (важно для освобождения ресурсов)
    }
    else {
        cout << "Ошибка доступа к реестру!" << endl;
    }

    return 0;
}