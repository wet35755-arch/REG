//1 TEMA
/*
#include <iostream>
using namespace std;

int main() {
    char x = 'A';
    cout << x << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main(){
    setlocale (LC_ALL, "ru");

    int a,b;

    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;
    cout << endl;
    cout << "Произведение чисел " << a << " * " << b << " = " << a * b;

    return 0;
}
#include <iostream>
using namespace std;

int main(){
    setlocale (LC_ALL, "ru");

    float a = 3.7;
    float b = 4.5;
    double x = 5;

    cout << "Средне арифметическое: " "("<< a << " + " << b << " + " << x << ")" << " / 3 = " << (a + b + x) / 3 << endl;
    return 0;
}
*/
//2 ТЕМА

/*
* #include <iostream>
using namespace std;

int main(){
    setlocale (LC_ALL, "ru");
    
    int a;
    cout << "Введите число: ";
    cin >> a;
    
    if (a % 2 == 0){
        cout << "Число четное";
    }
    else {
        cout << "Число нечетное";
    }
    return 0;
    
}
#include <iostream>
using namespace std;

int main(){
    setlocale (LC_ALL, "ru");

    int a = 10;
    int b = 10;
    int nok = 1;
        int nod = 1;
    for(int i = 0; i < 10; i++){


        if (a / i == b / i && (a / i == b / i) > nod){
            nod++;
        }
        if (a / i == b / i && (a / i == b / i < nok)){
            nok = a / i == b / i;
        }
    }
    cout << "NOD = " << nod << endl;
    cout << "NOK = " << nok << endl;

    return 0;
}
//3ТЕМА

/*
* #include <iostream>
using namespace std;

int main(){
    setlocale (LC_ALL, "ru");
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            cout << "*" << " ";
        }
        cout << "\n";
    }
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");

    int number;
    int factorial = 1;
    int i = 1;

    cout << "Введите число: ";
    cin >> number;

    while (i <= number) {
        factorial *= i;
        i++;
    }

    cout << "Факториал числа: " << number << " = " << factorial;
    return 0;
}
#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "ru");

    int n;
    int max;
    int min;
    cout << "Введите число: ";
    cin >> n;

    int array[n];
    for(int i = 0; i < n; i++){
        array[i] = rand() % 100;
        cout << array[i] << " ";

        if (array[i] > max){
            max = array[i];
        }
        if (array[i] < min){
            min = array[i];
        }
    }
    cout << endl;
    cout << "Минимальное значение: " << min << endl;
    cout << "Максимальное значение: " << max << endl;

    return 0;
}
*/

//ТЕМА 4
/*
* #include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "ru");

    int array[8];
    int max = 0;

    for (int i = 0 ; i < 8; i++){
        array[i] = rand() % 100;
        cout << array[i] << " ";

        if (array[i] > max){
            max = array[i];
        }
    }
    cout << endl;
    cout << "Максимальное значение: " << max;

    return 0;
}

//ТЕМА 5
/*
* include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "ru");

    int const row = 3;
    int const col = 3;
    int array[row][col];
    int count = 1;

    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            array[i][j] = count;
            cout << array[i][j] << " ";
            count ++;
        }
        cout << "\n";
    }
    return 0;
}
#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "ru");

    int const row = 4;
    int const col = 4;
    int array[row][col];

    for (int i = 0; i < row; i++){
        for (int j = 0; j < col; j++){
            array[i][j] = rand() % 20;
            cout << array[i][j] << " ";
        }
        cout << "\n";
    }

    int diagonal = 0;
    for (int i = 0; i < row; i++) {
        diagonal += array[i][i];
    }

    int stroka = 0;
    for (int j = 0; j < col; j++) {
        stroka += array[1][j];
    }

    cout << "Сумма диагонали: " << diagonal << endl;
    cout << "Сумма второй строки: " << stroka << endl;

    return 0;
}
*/

