#include <iostream>
#include <string>
using namespace std;

// All the details of one cafe
struct Cafe {
    string name;
    float distance;   // in km
    int price;        // cost for two, in rupees
    bool wifi;
    bool outdoor;
    float rating;     // out of 5
};

int main() {
    // Sample data (1 = yes, 0 = no)
    Cafe cafes[10] = {
        {"Appetito Club",  4.3, 1800, 1, 1, 4.3},
        {"SOVANA By Trees and Treats",3.5,1500, 0, 1, 4.0},
        {"Blue Tokai Coffee Roasters",   4.5, 700, 1, 0, 4.7},
        {"Third Wave Coffee",    4.8, 500, 1, 0, 4.8},
        {"The Indrawaram Cafe",  5.1, 1000, 1, 0, 4.1},
         {"Roastery Coffee House", 14.2, 1500, 0, 0, 4.4},
        {"Chelvies Roastery",14.2, 1000, 1, 0, 4.1},
        {"KOKOY",   15, 2000, 0, 1, 4.7},
        {"The Haven Coffee House",16,1800, 1, 1, 4.8},
        {"Bon Amigos Cafe & Kitchen ",25, 3000, 1, 1, 4.7}
    };

    float maxDistance, minRating;
    int budget, needWifi, needOutdoor;

    cout << "Maximum distance (km): ";
    cin >> maxDistance;
    cout << "Budget for two (rupees): ";
    cin >> budget;
    cout << "Need Wi-Fi? (1 = yes, 0 = no): ";
    cin >> needWifi;
    cout << "Need outdoor seating? (1 = yes, 0 = no): ";
    cin >> needOutdoor;

    cout << "Minimum rating (0 to 5): ";
    cin >> minRating;

    cout << "\nCafes for you:\n";
    int found = 0;

    // Check every cafe against the user's needs
    for (int i = 0; i < 10; i++) {
        if (cafes[i].distance > maxDistance) continue;
        if (cafes[i].price > budget) continue;
        if (needWifi == 1 && !cafes[i].wifi) continue;
        if (needOutdoor == 1 && !cafes[i].outdoor) continue;
        if (cafes[i].rating < minRating) continue;

        cout << cafes[i].name << " - " << cafes[i].distance
             << " km, Rs " << cafes[i].price
             << ", Rating " << cafes[i].rating << endl;
        found++;
    }

    if (found == 0) {
        cout << "No cafe matches. Try changing your needs.\n";
    }
    return 0;
}
