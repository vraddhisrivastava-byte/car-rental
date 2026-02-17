#include <iostream>
using namespace std;


struct Car {
    string name;
    int year;
    string gearShift;
    string fuelType;
    int seats;
    float pricePerHour;
};

int main() {
    char prccan;
    int choice;
    int carChoice;
    string nam;
    string mbn;
    string add;
    int hrs;
    string book;

    const int CARS = 4;  // Maximum number of cars in each category

    // Define arrays for each category of cars
    Car affordableCars[CARS] = {
        {"Suzuki Swift", 2021, "Manual", "Petrol", 5, 98.0},
        {"Suzuki Alto", 2016, "Manual", "Petrol", 5, 72.0},
        {"Hyundai i10", 2018, "Automatic", "Petrol", 5, 102.0},
        {"Hyundai Santro", 2013, "Manual", "Petrol", 5, 88.0}
    };

    Car luxuryCars[CARS] = {
        {"Kia Carnival", 2022, "Manual", "Petrol", 8, 661.0},
        {"Jeep Compass 4x4", 2018, "Manual", "Diesel", 5, 572.0},
        {"Skoda Superb", 2017, "Automatic", "Diesel", 5, 502.0},
        {"Toyota Camry", 2020, "Automatic", "Petrol", 5, 508.0}
    };

    Car suvCars[CARS] = {
        {"Toyota Innova", 2021, "Automatic", "Diesel", 7, 272.0},
        {"Hyundai Creta", 2019, "Manual", "Petrol", 5, 198.0},
        {"Mahindra Scorpio", 2016, "Manual", "Petrol", 7, 301.0},
        {"Mahindra Thar 4x4", 2022, "Automatic", "Diesel", 4, 565.0}
    };

    Car sedanCars[CARS] = {
        {"VW Virtus", 2022, "Manual", "Petrol", 5, 361.0},
        {"Hyundai Verna", 2018, "Manual", "Diesel", 5, 272.0},
        {"Skoda Slavia", 2017, "Automatic", "Diesel", 5, 402.0},
        {"Suzuki Ciaz", 2020, "Automatic", "Petrol", 5, 408.0}
    };

    Car hatchbackCars[CARS] = {
        {"Suzuki Baleno", 2021, "Manual", "Petrol", 5, 198.0},
        {"Hyundai i20", 2016, "Automatic", "Petrol", 5, 172.0},
        {"Tata Altroz", 2018, "Automatic", "Petrol", 5, 202.0},
        {"VW Polo", 2013, "Manual", "Petrol", 5, 163.0}
    };

    cout << "Heyy..!!, Welcome to the ZPINNY CAR RENTALS" << endl;
    cout << "We are here to find a perfect car for your rental :)" << endl;
    cout << "Please press P to PROCEED and C to CANCEL" << endl;
    cin >> prccan;

    if (prccan == 'P' || prccan == 'p') {
        cout << "What kind of car do you want?" << endl;
        cout << "We have the following categories available. Select whatever fits your type and convenience" << endl;
        cout << "Press 1 for Affordable Cars" << endl;
        cout << "Press 2 for Luxury Cars" << endl;
        cout << "Press 3 for SUV Cars" << endl;
        cout << "Press 4 for Sedan Cars" << endl;
        cout << "Press 5 for Hatchback Cars" << endl;
        cin >> choice;

        Car* selectedCategory = nullptr;
        int categorySize = CARS;

        // Assign the selected category based on user input
        switch (choice) {
            case 1:
                selectedCategory = affordableCars;
                break;
            case 2:
                selectedCategory = luxuryCars;
                break;
            case 3:
                selectedCategory = suvCars;
                break;
            case 4:
                selectedCategory = sedanCars;
                break;
            case 5:
                selectedCategory = hatchbackCars;
                break;
            default:
                cout << "Invalid choice. Exiting..." << endl;
                return 1;
        }

        cout << "Great Choice huhh!! Lemme Show you some great options:" << endl;

        // Display the details of cars in the selected category
        for (int i = 0; i < categorySize; ++i) {
            cout << i + 1 << ". CAR NAME- " << selectedCategory[i].name << endl;
            cout << "   YEAR- " << selectedCategory[i].year << endl;
            cout << "   GEAR SHIFT- " << selectedCategory[i].gearShift << endl;
            cout << "   FUEL TYPE- " << selectedCategory[i].fuelType << endl;
            cout << "   SEATS- " << selectedCategory[i].seats << endl;
            cout << "   PRICE- Rs." << selectedCategory[i].pricePerHour << "/- per hour" << endl;
        }

        cout << "Enter the number corresponding to the car you want to book: ";
        cin >> carChoice;

        if (carChoice >= 1 && carChoice <= categorySize) {
            // Process the selected carChoice for booking
            // ...
            cout << "You selected: " << selectedCategory[carChoice - 1].name << endl;
            cout << "Please provide your details:"<<endl;
            cout << "Name-";
            cin >> nam;
            cout << "Mobile No.-";
            cin >> mbn;
            cout << "City-";
            cin >> add;
            cout << "No. of hours of rental-";
            cin >> hrs;
            cout << "Total Price-";
            cout << "Rs."<<selectedCategory[carChoice - 1].pricePerHour * hrs<<"/-"<<endl;
            cout << "Press B/b to Confirm Your Booking and any other letter to Cancel-";
            cin >> book;

            if (book=="b" || book=="B"){
                cout<< "Congratulationsss..!! Booking Confirmed";

            } else{
                cout<< "Booking Cancelled\nThankyou!!\nYour Session Ends Here";
            }
        } else {
            cout << "Invalid car choice. Exiting..." << endl;
            return 1;
        }
    } else if (prccan == 'C' || prccan == 'c') {
        cout << "Thank you!! \nYour Session Ends Here";
    } else {
        cout << "Wrong Input :(";
    }

    return 0;
}
