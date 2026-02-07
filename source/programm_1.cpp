#include <iostream>
#include <string>
#include <clocale>

typedef enum : int
{
    INPUT_STOP = 0,
    UNDERRANGE_TRESHOLD = 0,
    JANUARY,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER,
    OVERRANGE_TRESHOLD
}monce_numbers_t;

typedef struct
{
    monce_numbers_t number;
    std::string message;
}monce_t;

void monce_message_build(monce_t & monce);

int main(int argc, char * argv[])
{
    setlocale(LC_ALL, "Russian");

    monce_t monce {};
    do
    {
        std::cout << "Введите номер месяца:\n";
        int monce_number_integer {}; std::cin >> monce_number_integer;
        monce.number = static_cast<monce_numbers_t>(monce_number_integer);
        monce_message_build(monce);
        std::cout << monce.message << "\n";
    }while(monce.number != monce_numbers_t::INPUT_STOP);

    return 0;
}

void monce_message_build(monce_t & monce)
{
    monce.message = "Ошибка выполнения функции.\n";

    switch(monce.number)
    {
        case INPUT_STOP: monce.message = "До свидания.\n" ; break;
        case JANUARY: monce.message = "Январь\n" ; break;
        case FEBRUARY: monce.message = "Февраль\n" ; break;
        case MARCH: monce.message = "Март\n" ; break;
        case APRIL: monce.message = "Апрель\n" ; break;
        case MAY: monce.message = "Май\n" ; break;
        case JUNE: monce.message = "Июнь\n" ; break;
        case JULY: monce.message = "Июль\n"; break;
        case AUGUST: monce.message = "Август\n" ; break;
        case SEPTEMBER: monce.message = "Сентябрь\n" ; break;
        case OCTOBER: monce.message = "Октябрь\n" ; break;
        case NOVEMBER: monce.message = "Ноябрь\n" ; break;
        case DECEMBER: monce.message = "Декабрь\n"; break;
        default: monce.message = "Неправильный номер!!!\n";
    }   
}

