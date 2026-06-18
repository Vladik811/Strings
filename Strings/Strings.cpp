//#include <iostream>
//#include <conio.h>
//using namespace std;
//
//void check_space(int size, char str[]) {
//    int count = 0;
//    for (int i = 0; i < size; i++) {
//        if (str[i] == '\0') {
//            break;
//        }
//        count++;
//    }
//    cout << "Available spaces: " << size - count << "\n";
//    cout << "Used spaces: " << count << "\n";
//}
//
//void swap_a_on_b(int size, char str[], char str_temp[]) {
//    for (int i = 0; i < size; i++) {
//        if (str[i] == 'a') {
//            str_temp[i] = 'b';
//        }
//        else {
//            str_temp[i] = str[i];
//        }
//        
//        
//        if (str[i] == '\0') {
//            break;
//        }
//    }
//    cout << "Changed array: " << str_temp << "\n";
//}
//
//void swap_o_on_ha(int size, char str[], char str_temp[]) {
//    for (int i = 0, j = 0; i < size; i++, j++) {
//        if (str[j] == 'o' || str[j] == 'O') {
//            str_temp[i] = 'h';
//            str_temp[++i] = 'a';
//        }
//        else {
//            str_temp[i] = str[j];
//        }
//
//
//        if (str[j] == '\0') {
//            break;
//        }
//    }
//    cout << "Changed array: " << str_temp << "\n";
//}
//
//
//void dublicate_all_symbols(int size, char str[], char str_temp[]) {
//    for (int i = 0, j = 0; i < size; i+=2, j++) {
//        if (str[j] == '\0') {
//            str_temp[i] = '\0';
//            break;
//        }
//
//        str_temp[i] = str[j];
//        str_temp[i + 1] = str[j];
//    }
//    cout << "Changed array: " << str_temp << "\n";
//}
//
//void value_letter(int size, char str[], int price) {
//    int count = 0;
//    for (int i = 0; i < size; i++) {
//        if (str[i] == '\0') {
//            break;
//        }
//        count++;
//    }
//    cout << "Value for string: " << price * count << "\n";
//}
//
//void isPallindrom(int size, char str[], char str_temp[]) {
//    for (int i = 0; i < size; i++) {
//        str_temp[i] = str[i];
//    }
//    _strrev(str);
//    if (strcmp(str, str_temp) == 0) {
//        cout << "This string is pallindrom";
//    }
//    else {
//        cout << "This string is not pallindrom";
//    }
//}
//
//void count_of_symbols(int size, char str[], char symbol) {
//    int count = 0;
//    for (int i = 0; i < size; i++) {
//        if (str[i] == '\0') {
//            break;
//        }
//
//        if (str[i] == symbol) {
//            count++;
//        }
//    }
//    cout << "Count of symbol: " << count << "\n";
//}
//
//
//
//
//
//
//
//
//
//
//
//int main()
//{
//    //task 1
//    //const int size = 100;
//    //char str[size];
//    //cout << "Enter string: ";
//    //gets_s(str);
//    //check_space(size, str);
//
//    //task 2
//
//    //const int size = 100;
//    //char str_temp[size];
//    //char str[size];
//    //cout << "Enter string: ";
//    //gets_s(str);
//    //swap_a_on_b(size, str, str_temp);
//
//    //task 3
//
//    //const int size = 100;
//    //char str_temp[size];
//    //char str[size];
//    //cout << "Enter string: ";
//    //gets_s(str);
//    //swap_o_on_ha(size, str, str_temp);
//
//
//    //task 4
//
//    //const int size = 100;
//    //char str_temp[size];
//    //char str[size];
//    //cout << "Enter string: ";
//    //gets_s(str);
//    //dublicate_all_symbols(size, str, str_temp);
//
//    //task 5
//
//    //const int size = 100;
//    //char str[size];
//    //cout << "Enter string: ";
//    //gets_s(str);
//    //int price;
//    //cout << "Enter price for letter: ";
//    //cin >> price;
//    //value_letter(size, str, price);
//
//    //task 6
//    
//    //const int size = 100;
//    //char str_temp[size];
//    //char str[size];
//    //cout << "Enter string: ";
//    //gets_s(str);
//    //isPallindrom(size, str, str_temp);
//
//    //task 7
//
//    //const int size = 100;
//    //char str[size];
//    //cout << "Enter string: ";
//    //gets_s(str);
//    //char symbol;
//    //cout << "Enter symbol: ";
//    //cin >> symbol;
//    //count_of_symbols(size, str, symbol);
//
//}