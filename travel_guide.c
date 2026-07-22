#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

/* Structures */
struct Location {
    char name[50];
    char city[30];
    char hours[30];
    int fee;
    char contact[15];
};

struct Hotel {
    char name[50];
    char city[30];
    char rating[5];
    char price[10];
    char contact[15];
};

struct Hospital {
    char name[50];
    char city[30];
    char emergency[5];
    char contact[15];
};

struct PoliceStation {
    char name[50];
    char city[30];
    char contact[15];
};

struct Restaurant {
    char name[50];
    char cuisine[20];
    char city[30];
    char price[15];
    char contact[15];
};

/* Function Prototypes */
void clearScreen();
void showHeader();
void showMenu();
void searchLocations();
void searchHotels();
void searchHospitals();
void searchPolice();
void searchRestaurants();
void showEmergency();
void pressKey();
int matchString(char *str, char *query);

/* Data */
struct Location locations[] = {
    {"Vidhana Soudha", "Bangalore", "10-5 PM", 0, "080-2225678"},
    {"Bangalore Palace", "Bangalore", "9-5 PM", 60, "080-2225321"},
    {"Cubbon Park", "Bangalore", "5 AM-8 PM", 0, "080-2225432"},
    {"Ulsoor Lake", "Bangalore", "5-6 PM", 0, "080-2334455"},
    {"Nandi Hills", "Bangalore", "6-6 PM", 50, "080-2778899"},
    {"India Gate", "Delhi", "All Day", 0, "011-2331776"},
    {"Taj Mahal", "Agra", "6-7 PM", 210, "0562-2226431"},
    {"Gateway India", "Mumbai", "All Day", 0, "022-2204309"}
};

struct Hotel hotels[] = {
    {"Taj West End", "Bangalore", "5.0", "$$$$", "080-6660660"},
    {"Novotel", "Bangalore", "4.0", "$$$", "080-4106666"},
    {"ibis", "Bangalore", "3.5", "$$", "080-4242424"},
    {"OYO Rooms", "Bangalore", "3.0", "$", "080-4111111"},
    {"The Oberoi", "Bangalore", "5.0", "$$$$", "080-2558585"},
    {"Hotel Asha", "Bangalore", "3.5", "$$", "080-4343434"}
};

struct Hospital hospitals[] = {
    {"Apollo", "Bangalore", "Yes", "080-4012000"},
    {"Fortis", "Bangalore", "Yes", "080-4152020"},
    {"Manipal", "Bangalore", "Yes", "080-6921313"},
    {"St Johns", "Bangalore", "Yes", "080-4255555"},
    {"AIIMS", "Delhi", "Yes", "011-2658888"},
    {"Max Health", "Delhi", "Yes", "011-4650000"}
};

struct PoliceStation police[] = {
    {"City Police", "Bangalore", "080-4123456"},
    {"Whitefield PS", "Bangalore", "080-4578901"},
    {"Koramangala PS", "Bangalore", "080-4156789"},
    {"Tourist Police", "Bangalore", "080-1363"},
    {"Delhi Police", "Delhi", "011-2323232"},
    {"Mumbai Police", "Mumbai", "022-2625555"}
};

struct Restaurant restaurants[] = {
    {"Navrangi", "Indian", "Bangalore", "400-700", "080-4123456"},
    {"Chutney", "Asian", "Bangalore", "600-1000", "080-4567890"},
    {"Fatty Bao", "Chinese", "Bangalore", "800-1200", "080-4111111"},
    {"Karavalli", "Kerala", "Bangalore", "700-1100", "080-4345678"},
    {"Smoke House", "Global", "Bangalore", "1200-1800", "080-4567890"},
    {"Toit", "Indian", "Bangalore", "500-900", "080-4789012"}
};

/* Main Function */
int main()
{
    int choice;

    while (1)
    {
        clearScreen();
        showHeader();
        showMenu();
        
        printf("\nEnter choice (1-7): ");
        scanf("%d", &choice);
        fflush(stdin);

        switch (choice)
        {
            case 1:
                searchLocations();
                break;
            case 2:
                searchHotels();
                break;
            case 3:
                searchHospitals();
                break;
            case 4:
                searchPolice();
                break;
            case 5:
                searchRestaurants();
                break;
            case 6:
                showEmergency();
                break;
            case 7:
                clearScreen();
                printf("\n========================\n");
                printf("  Thanks for using us! \n");
                printf("  Have a great trip!   \n");
                printf("========================\n\n");
                exit(0);
            default:
                printf("\n[X] Invalid choice! Try again.\n");
                pressKey();
        }
    }
    return 0;
}

/* Helper Functions */
void clearScreen()
{
    int i;
    for (i = 0; i < 30; i++)
        printf("\n");
}

void showHeader()
{
    printf("\n");
    printf("==================================================\n");
    printf("  SMART TRAVEL GUIDE - INDIA/BANGALORE          \n");
    printf("  Welcome to Your Perfect Travel Guide          \n");
    printf("==================================================\n");
}

void showMenu()
{
    printf("\n");
    printf("==================================================\n");
    printf("              MAIN MENU                          \n");
    printf("==================================================\n");
    printf("  1. Search Tourist Locations                   \n");
    printf("  2. Find Hotels                                \n");
    printf("  3. Find Hospitals                             \n");
    printf("  4. Find Police Stations                       \n");
    printf("  5. Find Restaurants                           \n");
    printf("  6. Emergency Contacts                         \n");
    printf("  7. Exit                                       \n");
    printf("==================================================\n");
}

void pressKey()
{
    printf("\nPress Enter to continue...");
    getchar();
}

int matchString(char *str, char *query)
{
    char temp1[100], temp2[100];
    int i = 0;
    
    strcpy(temp1, str);
    strcpy(temp2, query);
    
    for (i = 0; temp1[i]; i++)
        temp1[i] = tolower(temp1[i]);
    
    for (i = 0; temp2[i]; i++)
        temp2[i] = tolower(temp2[i]);
    
    if (strstr(temp1, temp2) != NULL)
        return 1;
    return 0;
}

void searchLocations()
{
    char query[50];
    int i, found = 0;
    int locCount = sizeof(locations) / sizeof(locations[0]);
    
    clearScreen();
    showHeader();
    printf("\n==================================================\n");
    printf("  SEARCH TOURIST LOCATIONS\n");
    printf("==================================================\n\n");
    printf("Enter location name: ");
    gets(query);
    
    printf("\n");
    
    for (i = 0; i < locCount; i++)
    {
        if (matchString(locations[i].name, query) || matchString(locations[i].city, query))
        {
            found = 1;
            printf("==================================================\n");
            printf("%-40s\n", locations[i].name);
            printf("==================================================\n");
            printf("City: %s\n", locations[i].city);
            printf("Hours: %s\n", locations[i].hours);
            printf("Fee: Rs.%d\n", locations[i].fee);
            printf("Contact: %s\n", locations[i].contact);
            printf("==================================================\n\n");
        }
    }
    
    if (!found)
        printf("[X] No locations found for '%s'\n", query);
    
    pressKey();
}

void searchHotels()
{
    char query[50];
    int i, found = 0;
    int hotelCount = sizeof(hotels) / sizeof(hotels[0]);
    
    clearScreen();
    showHeader();
    printf("\n==================================================\n");
    printf("  FIND HOTELS\n");
    printf("==================================================\n\n");
    printf("Enter location/hotel name: ");
    gets(query);
    
    printf("\n");
    
    for (i = 0; i < hotelCount; i++)
    {
        if (matchString(hotels[i].name, query) || matchString(hotels[i].city, query))
        {
            found = 1;
            printf("==================================================\n");
            printf("%-40s\n", hotels[i].name);
            printf("==================================================\n");
            printf("City: %s\n", hotels[i].city);
            printf("Rating: %s/5\n", hotels[i].rating);
            printf("Price: %s\n", hotels[i].price);
            printf("Contact: %s\n", hotels[i].contact);
            printf("==================================================\n\n");
        }
    }
    
    if (!found)
        printf("[X] No hotels found for '%s'\n", query);
    
    pressKey();
}

void searchHospitals()
{
    char query[50];
    int i, found = 0;
    int hospCount = sizeof(hospitals) / sizeof(hospitals[0]);
    
    clearScreen();
    showHeader();
    printf("\n==================================================\n");
    printf("  FIND HOSPITALS\n");
    printf("==================================================\n\n");
    printf("Enter location/hospital name: ");
    gets(query);
    
    printf("\n");
    
    for (i = 0; i < hospCount; i++)
    {
        if (matchString(hospitals[i].name, query) || matchString(hospitals[i].city, query))
        {
            found = 1;
            printf("==================================================\n");
            printf("%-40s\n", hospitals[i].name);
            printf("==================================================\n");
            printf("City: %s\n", hospitals[i].city);
            printf("Emergency: %s\n", hospitals[i].emergency);
            printf("Contact: %s\n", hospitals[i].contact);
            printf("24/7 Available\n");
            printf("==================================================\n\n");
        }
    }
    
    if (!found)
        printf("[X] No hospitals found for '%s'\n", query);
    
    pressKey();
}

void searchPolice()
{
    char query[50];
    int i, found = 0;
    int policeCount = sizeof(police) / sizeof(police[0]);
    
    clearScreen();
    showHeader();
    printf("\n==================================================\n");
    printf("  FIND POLICE STATIONS\n");
    printf("==================================================\n\n");
    printf("Enter location/station name: ");
    gets(query);
    
    printf("\n");
    
    for (i = 0; i < policeCount; i++)
    {
        if (matchString(police[i].name, query) || matchString(police[i].city, query))
        {
            found = 1;
            printf("==================================================\n");
            printf("%-40s\n", police[i].name);
            printf("==================================================\n");
            printf("City: %s\n", police[i].city);
            printf("Contact: %s\n", police[i].contact);
            printf("Emergency: 100\n");
            printf("==================================================\n\n");
        }
    }
    
    if (!found)
        printf("[X] No police stations found for '%s'\n", query);
    
    pressKey();
}

void searchRestaurants()
{
    char query[50];
    int i, found = 0;
    int restCount = sizeof(restaurants) / sizeof(restaurants[0]);
    
    clearScreen();
    showHeader();
    printf("\n==================================================\n");
    printf("  FIND RESTAURANTS\n");
    printf("==================================================\n\n");
    printf("Enter location/cuisine/restaurant: ");
    gets(query);
    
    printf("\n");
    
    for (i = 0; i < restCount; i++)
    {
        if (matchString(restaurants[i].name, query) || matchString(restaurants[i].cuisine, query) || matchString(restaurants[i].city, query))
        {
            found = 1;
            printf("==================================================\n");
            printf("%-40s\n", restaurants[i].name);
            printf("==================================================\n");
            printf("Cuisine: %s\n", restaurants[i].cuisine);
            printf("City: %s\n", restaurants[i].city);
            printf("Price: Rs.%s\n", restaurants[i].price);
            printf("Contact: %s\n", restaurants[i].contact);
            printf("==================================================\n\n");
        }
    }
    
    if (!found)
        printf("[X] No restaurants found for '%s'\n", query);
    
    pressKey();
}

void showEmergency()
{
    clearScreen();
    showHeader();
    printf("\n==================================================\n");
    printf("        EMERGENCY CONTACTS\n");
    printf("==================================================\n");
    printf("Police................................ 100     \n");
    printf("Ambulance........................... 102     \n");
    printf("Fire................................ 101     \n");
    printf("Traffic Police..................... 103     \n");
    printf("Women Helpline..................... 1091    \n");
    printf("Tourist Police..................... 1363    \n");
    printf("==================================================\n");
    printf("BANGALORE CONTACTS\n");
    printf("==================================================\n");
    printf("City Police........................ 080-2208 \n");
    printf("Traffic Police..................... 080-2206 \n");
    printf("City Hospital...................... 080-2233 \n");
    printf("==================================================\n");
    printf("SAFETY TIPS\n");
    printf("==================================================\n");
    printf("* Keep emergency numbers saved\n");
    printf("* Inform family of your plans\n");
    printf("* Avoid traveling alone at night\n");
    printf("* Use authorized transportation\n");
    printf("* Trust your instincts\n");
    printf("==================================================\n\n");
    pressKey();
}
