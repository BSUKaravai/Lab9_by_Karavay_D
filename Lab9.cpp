/*Вариант 5. Транспорт
Задание 1. Проверить, равен ли символ R или T.
Задание 2. Подсчитать буквы t.
Задание 3. Заменить все дефисы на пробелы.
Задание 4. Ввести пункты отправления и назначения. Объединить через " -> ".
*/

#include <iostream>
#include <cstring> //adds strlen() function

using namespace std;

//Task 1, but i have already written it for a string and not a single character so i made an inside-function
bool char_check(char ch, const char* elements, bool ignoreCase);

bool string_check(const char* str, const char* elements){ 
    size_t length = strlen(str);

    for(int i = 0; i < length; i++){
        if (char_check(str[i], elements, true)) {return true;}
    }

    return false;
}

bool char_check(char ch, const char* elements, bool ignoreCase){
    const short CASE_SHIFT = 0x20;
    
    for (int i = 0; i < strlen(elements); i++){
        if (ch == elements[i]) {return true; }
        else if (ignoreCase && ch == elements[i] - CASE_SHIFT) {return true;}
    }

    return false;
}


//Task 2
int string_count(const char* str, const char* elements){ 
    int count = 0;
    size_t length = strlen(str);

    for(int i = 0; i < length; i++){
        if (char_check(str[i], elements, false)) {count++;}
    }

    return count;
}
//Task 3
void replace_with(char* str, const char* elements, char toChange){ 
    size_t length = strlen(str);

    for(int i = 0; i < length; i++){
        if (char_check(str[i], elements, true)) {str[i] = toChange;}
    }
}

//Task 4
void printCouples(char couples[][2][100], int count) {
    for (int i = 0; i < count; i++) {
        cout << couples[i][0] << " -> " << couples[i][1] << endl;
    }
}

int main() {
    cout << boolalpha;
    //Task 1: Test Cases
    cout << "Task 1: " << endl;
    char str[100];
    const char ELEMENTS[3] = {'r', 't', '\0'}; //Must be lower case letters for a predictable outcome
    strcpy(str, "A text to check.");
    cout << string_check(str, ELEMENTS) << endl;
    strcpy(str, "4 тexт lo check.");
    cout << string_check(str, ELEMENTS) << endl;
    strcpy(str, "4иотнеR exт lo check");
    cout << string_check(str, ELEMENTS) << endl;

    //Task 2: Test Cases
    cout << "Task 2: " << endl;
    const char ELEMENTS02[3] = {'t', '\0'};

    cout << string_count(str, ELEMENTS02) << endl;
    strcpy(str, "1t2t3tnotT");
    cout << string_count(str, ELEMENTS02) << endl;

    //Task 3
    cout << "Task 3: " << endl;
    const char ELEMENTS03[3] = {'-', '\0'};

    strcpy(str, "uni-code");
    replace_with(str, ELEMENTS03, ' ');
    cout << str << endl;

    //Task 4
    cout << "Task 4: " << endl;

    char couples[100][2][100];
    char from[100], to[100];
    int count = 0;

    while (true) {
        cout << "Enter the initial stop [0 for exit]: ";
        cin >> from;
        cout << endl;
        if (strcmp(from, "0") == 0) {
            break;
        }
        cout << "Enter the destination [0 for exit]: ";
        cin >> to;
        cout << endl;
        if (strcmp(to, "0") == 0) {
            break;
        }
        
        strcpy(couples[count][0], from);
        strcpy(couples[count][1], to);
        count++;
    }

    printCouples(couples, count);
    cout << "\n\n\n\n\n\n";
    return 0;
}


