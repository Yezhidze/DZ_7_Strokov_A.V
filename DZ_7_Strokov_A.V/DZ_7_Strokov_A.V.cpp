#include <iostream>

using namespace std;

void task_1_lucky_number();
int score(int number);



void task_2_confusion();
int counting(int number);



void task_3_maximum();



void task_4_plane();
int counting_500(int a_b, int b_c, int bak, int cargo_weight);
int counting_1000(int a_b, int b_c, int bak, int cargo_weight);
int counting_1500(int a_b, int b_c, int bak, int cargo_weight);
int counting_2000(int a_b, int b_c, int bak, int cargo_weight);



void menu();
void enter_menu();



int main()
{
    setlocale(LC_ALL, "ru");

    enter_menu();

    return 0;
}

void task_1_lucky_number()
{
    int left_side = 0;
    int right_side = 0;
    char enter;
    do
    {
        
        int number;
        cout << "Введите целое шестизначное число: ";
        cin >> number;

        if (number > 99999 && number < 1000000)
        {
            score(number);
        }
        else
            cout << "\nОшибка ввода...\n" << endl;

       

        

        cout << "Чтобы продолжить нажмите \"ENTER\" или \"0\" для выхода из задачи: ";
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}

int score(int number)
{
    int a, b, c, d, e, f, left_side, right_side;
    a = number / 100000;
    b = number / 10000 % 10;
    c = number / 1000 % 10;
    d = number /100 % 10;
    e = number /10 % 10;
    f = number % 10;

    right_side = a + b + c;
    left_side = d + e + f;
 
    if (right_side == left_side)
    {
        cout << right_side << " равно " << left_side << endl;
        cout << "Это число является счастливым!" << endl;
    }
    else if (right_side != left_side)
        cout << right_side << " не равно " << left_side << endl;
        cout << "Это число НЕ является счастливым!" << endl;

    return number, left_side, right_side;
}



void task_2_confusion()
{
    char enter = 0;
    do 
    {
        int number;

        cout << "Введите четырёхзначное целое число: ";
        cin >> number;
    
        if (number > 999 && number < 10000)
            counting(number);
        else
            cout << "Ошибка ввода..." << endl;

        cout << "Чтобы продолжить нажмите \"ENTER\" или \"0\" для выхода из задачи: ";
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}

int counting(int number)
{ 
    short a1, a2, a3, a4;
    short b1, b2, b3, b4;

    a1 = number / 1000;
    a2 = number / 100 % 10;
    a3 = number / 10 % 10;
    a4 = number % 10;

    b1 = a2;
    b2 = a1;
    b3 = a4;
    b4 = a3;

    cout << "Волшебная перестановка: " << b1 << b2 << b3 << b4 << endl;

    return b1, b2, b3, b4;
}



void task_3_maximum()
{
    char enter;
    do
    {
        int i = 0;
        int a=0, b;
        cout << "Введите 1 переменную: ";
        cin >> a;
        while (i < 7)
        {
            cout << "Введите " << i + 1 << " переменную: ";
            cin >> b;
            if (a < b)
                a = b;
            i++;
        }
        cout << "Самое большое число: " << a << endl;

        cout << "Чтобы продолжить нажмите \"ENTER\" или \"0\" для выхода из задачи: ";
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}



void task_4_plane()
{ 
    char enter;
    do
    {
        int a_b, b_c, cargo_weight;
        int bak = 300;

        cout << "Введите расстояние от пункта A до пункта B (км): ";
        cin >> a_b;

        cout << "Введите расстояние от пункта B до пункта C (км): ";
        cin >> b_c;

        cout << "Введите вес груза (кг): ";
        cin >> cargo_weight;

        if (a_b < bak)

            if (cargo_weight <= 500)

                if (a_b <= bak / 1) //&& a_b > bak / 4 )
                {
                    cout << "\nРасход топлива: " << 1 << " л/км" << endl;
                    cout << "Топлииво на маршрут A-B: " << a_b / 1 << endl;
                    cout << "Топлииво на маршрут B-C: " << b_c / 1 << endl;
                    counting_500(a_b, b_c, bak, cargo_weight);
                }
                else
                    cout << "Взлёт невозможен..." << endl;

            else if (cargo_weight <= 1000 && cargo_weight > 500)

                if (a_b <= bak / 4) //&& a_b >= bak / 7)
                {
                    cout << "\nРасход топлива: " << 4 << " л/км" << endl;
                    cout << "Топлииво на маршрут A-B: " << a_b / 4 << endl;
                    cout << "Топлииво на маршрут B-C: " << b_c / 4 << endl;
                    counting_1000(a_b, b_c, bak, cargo_weight);
                }
                else
                    cout << "Взлёт невозможен...1" << endl;

            else if (cargo_weight <= 1500 && cargo_weight > 1000)

                if (a_b <= bak / 7) //&& a_b >= bak / 9)
                {
                    cout << "\nРасход топлива: " << 7 << " л/км" << endl;
                    cout << "Топлииво на маршрут A-B: " << a_b / 7 << endl;
                    cout << "Топлииво на маршрут B-C: " << b_c / 7 << endl;
                    counting_1500(a_b, b_c, bak, cargo_weight);
                }
                else
                    cout << "Взлёт невозможен...2" << endl;

            else if (cargo_weight <= 2000 && cargo_weight > 1500)

                if (a_b <= bak / 9)
                {
                    cout << "\nРасход топлива: " << 9 << " л/км" << endl;
                    cout << "Топлииво на маршрут A-B: " << a_b / 9 << endl;
                    cout << "Топлииво на маршрут B-C: " << b_c / 9 << endl;
                    counting_2000(a_b, b_c, bak, cargo_weight);
                }
                else
                   cout << "\nВзлёт невозможен из-за перегруза больше чем 2000 кг" << endl;
                
        else if (a_b > bak && a_b == 0)
            cout << "\n!!!Полёт по введённому маршруту НЕВОЗМОЖЕН!!!" << endl;



        cout << "\nЧтобы продолжить нажмите \"ENTER\" или \"0\" для выхода из задачи: " << endl;
        cin.ignore();
        enter = cin.get();

    } while (enter != '0');
}

int counting_500(int a_b, int b_c, int bak, int cargo_weight)
{
    int result;
    
    result = (b_c * 1) - ((bak / 1 - a_b) * 1);

    if (result <= -1)
        cout << "Бензина хватит без дозаправки!!" << endl;
    else
        cout << "На заправку потребуется " << result << " литров топлива." << endl;
        cout << "Требуется дозаправка!!" << endl;

    return result;
}

int counting_1000(int a_b, int b_c, int bak, int cargo_weight)
{
    int result;

    result = (b_c * 4) - ((bak / 4 - a_b) * 4);

    if (result <= -1)
        cout << "Бензина хватит без дозаправки!!" << endl;
    else
        cout << "На заправку потребуется " << result << " литров топлива." << endl;
        cout << "Требуется дозаправка!!" << endl;

    return result;
}

int counting_1500(int a_b, int b_c, int bak, int cargo_weight)
{
    int result;

    result = (b_c * 7) - ((bak / 7 - a_b) * 7);

    if (result <= -1)
        cout << "Бензина хватит без дозаправки!!" << endl;
    else
        cout << "На заправку потребуется " << result << " литров топлива." << endl;
        cout << "Требуется дозаправка!!" << endl;
    
    return result;
}

int counting_2000(int a_b, int b_c, int bak, int cargo_weight)
{
    int result;

    result = (b_c * 9) - ((bak / 9 - a_b) * 9);

    if (result <= -1)
        cout << "Бензина хватит без дозаправки!!" << endl;
    else
        cout << "На заправку потребуется " << result << " литров топлива." << endl;
        cout << "Требуется дозаправка!!" << endl;

    return result;
}



void menu()
{
    cout << "\n" << "--- Добро пожаловать в меню!" << endl;
    cout << "--- 1. Счастливое шестизначное число" << endl;
    cout << "--- 2. Волшебное четырёхзначное число" << endl;
    cout << "--- 3. Нахождение максимального целого числа из 7" << endl;
    cout << "--- 4. Расчёт бензина для полёта самолёта" << endl;
    cout << "--- 0. Выход из консольного приложения" << endl;
    cout << "\n" << "Выберете задание: ";
}

void enter_menu()
{
    char enter;

    do {
        menu();
        cin >> enter;

        switch (enter)
        {
        case '1': task_1_lucky_number(); break;
        case '2': task_2_confusion(); break;
        case '3': task_3_maximum(); break;
        case '4': task_4_plane(); break;
        case '0': cout << "До свидания!" << endl; break;
        default: cout << "Неверный выбор!!!!" << endl; break;
        }

    } while (enter != '0');
}