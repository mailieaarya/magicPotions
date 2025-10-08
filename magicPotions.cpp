#include <iostream>
using namespace std;

int main() {
    int potion, tealeaves, sunflowers, toadstools, pineNeedles;

    cout << "Select a potion crafting priority: " << endl;
    cout << "1. Health Potion" << endl;
    cout << "2. Magic Potion" << endl;
    cin >> potion;
    // validate input
    while (potion != 1 && potion != 2) {
        cout << "Invalid input. Please select 1 or 2." << endl;
        cin >> potion;
    }
    
    cout << "How many Tealeaves do you have?" << endl;
    cin >> tealeaves;
    while (tealeaves < 0) {
        cout << "Invalid input. Please enter a non-negative integer." << endl;
        cout << "How many Tealeaves do you have?" << endl;
        cin >> tealeaves;
    }

    cout << "How many Sunflowers do you have?" << endl;
    cin >> sunflowers;
    while (sunflowers < 0) {
        cout << "Invalid input. Please enter a non-negative integer." << endl;
        cout << "How many Sunflowers do you have?" << endl;
        cin >> sunflowers;
    }

    cout << "How many Toadstools do you have?" << endl;
    cin >> toadstools;
    while (toadstools < 0) {
        cout << "Invalid input. Please enter a non-negative integer." << endl;
        cout << "How many Toadstools do you have?" << endl;
        cin >> toadstools;
    }

    cout << "How many Pine Needles do you have?" << endl;
    cin >> pineNeedles;
    while (pineNeedles < 0) {
        cout << "Invalid input. Please enter a non-negative integer." << endl;
        cout << "How many Pine Needles do you have?" << endl;
        cin >> pineNeedles;
    }

    // requirements
    int h_tea = 6, h_sun = 1, h_toad = 5, h_pine = 2;
    int m_tea = 2, m_sun = 3, m_toad = 10, m_pine = 1;

    int priorityCount = 0, otherCount = 0;

    if (potion == 1) {
        // How many health potions possible from each ingredient
        int h1 = tealeaves / h_tea;
        int h2 = sunflowers / h_sun;
        int h3 = toadstools / h_toad;
        int h4 = pineNeedles / h_pine;

        // Find the smallest manually
        priorityCount = h1;
        if (h2 < priorityCount) priorityCount = h2;
        if (h3 < priorityCount) priorityCount = h3;
        if (h4 < priorityCount) priorityCount = h4;

        // Deduct ingredients
        tealeaves -= priorityCount * h_tea;
        sunflowers -= priorityCount * h_sun;
        toadstools -= priorityCount * h_toad;
        pineNeedles -= priorityCount * h_pine;

        // Now check magic potions with leftovers
        int m1 = tealeaves / m_tea;
        int m2 = sunflowers / m_sun;
        int m3 = toadstools / m_toad;
        int m4 = pineNeedles / m_pine;

        otherCount = m1;
        if (m2 < otherCount) otherCount = m2;
        if (m3 < otherCount) otherCount = m3;
        if (m4 < otherCount) otherCount = m4;
        cout << "You can make " << priorityCount << " Health potion(s) and " << otherCount << " Magic potion(s)." << endl;

    } else {
        // How many magic potions possible from each ingredient
        int m1 = tealeaves / m_tea;
        int m2 = sunflowers / m_sun;
        int m3 = toadstools / m_toad;
        int m4 = pineNeedles / m_pine;

        // Find the smallest manually
        priorityCount = m1;
        if (m2 < priorityCount) priorityCount = m2;
        if (m3 < priorityCount) priorityCount = m3;
        if (m4 < priorityCount) priorityCount = m4;

        // Deduct ingredients
        tealeaves -= priorityCount * m_tea;
        sunflowers -= priorityCount * m_sun;
        toadstools -= priorityCount * m_toad;
        pineNeedles -= priorityCount * m_pine;

        // Now check health potions with leftovers
        int h1 = tealeaves / h_tea;
        int h2 = sunflowers / h_sun;
        int h3 = toadstools / h_toad;
        int h4 = pineNeedles / h_pine;

        otherCount = h1;
        if (h2 < otherCount) otherCount = h2;
        if (h3 < otherCount) otherCount = h3;
        if (h4 < otherCount) otherCount = h4;

        cout << "You can make " << priorityCount << " Magic potion(s) and " 
             << otherCount << " Health potion(s)." << endl;
    }

    return 0;
}
