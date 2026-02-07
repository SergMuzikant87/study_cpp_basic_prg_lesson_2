#include <iostream>
#include <string>
#include <clocale>

struct Address
{
    std::string sity;
    std::string street;
    unsigned int home_number;
    unsigned int flat_number;
};

void print_address(struct Address * address)
{
    std::cout << "Город: \'" << address->sity << "\'\nУлица: \'" << address->street << "\'\nНомер дома: " << address->home_number << "\nНомер квартиры: " << address->flat_number << "\n\n";
}

int main(int argc, char * argv[])
{
    setlocale(LC_ALL, "Russian");

    #define ADDRESSES_COUNT (4)
    Address addresses[ADDRESSES_COUNT] 
    = 
    {
        {.sity = "Город 1000", .street = "Улица 1000", .home_number = 1000, .flat_number = 1000 },
        {.sity = "Город 2000", .street = "Улица 2000", .home_number = 2000, .flat_number = 2000 },
        {"Город 3000", "Улица 3000", 3000, 3000},
    };

    addresses[3].sity = "Город 4000";
    addresses[3].street = "Улица 4000";
    addresses[3].home_number = 4000;
    addresses[3].flat_number = 4000;

    for(int index = 0; index < ADDRESSES_COUNT; index++)
    {
        print_address(&addresses[index]);
    }

    return 0;
}