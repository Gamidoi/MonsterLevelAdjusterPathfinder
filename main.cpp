/***************************************************************
* Name         : Monster Level Adjuster
* Author       : Sam Hapke
* Created      : 12/01/2025
* Course       : CIS 161 - C++
* Version      : 1.0
* OS           : Windows 10
* IDE          : Visual Studio 2022 Community
* Copyright    : This is my own original work based on
*                      specifications issued by our instructor
* Description  : This program takes in a series of integers that describe a pathfinder monster,
* and outputs a monster stat block at a different level.
* Academic Honesty: I attest that this is my original work.
* I have not used unauthorized source code, either modified or
* unmodified. I have not given other fellow student(s) access
* to my program.
***************************************************************/

#include <iostream>
#include "Monster.h"
using namespace std;

int getInputNumber(int min, int max) {
    int value;
    try {
        string input;
        getline(cin, input);
        value = stoi(input);
        if (value < min || value > max) {
            throw out_of_range("Value is out of range.");
        }
    } catch (...) {
        cin.clear();
        cout << "That was not a valid input please enter an integer between " << min << " and " << max << endl;
        return getInputNumber(min, max);
    }
    return value;
}
bool getInputContinueBool() {
    string userInput;
    getline(cin, userInput);
    if (userInput.find('n') != string::npos ||
        userInput.find('N') != string::npos ||
        userInput.find('q') != string::npos ||
        userInput.find('Q') != string::npos) {
        return false;
    }
    return true;
}

int main() {
    string name;
    string damageRoll;
    Monster originalMonster;
    Monster adjustedMonster;
    bool keepGoing = true;

    while (keepGoing) {
        cout << "What is the Monster name?" << endl;
        getline(cin, name);
        originalMonster.setName(name);
        adjustedMonster.setName(name);
        cout << "Please enter the monster starting level (-1 to 24):" << endl;
        originalMonster.setLevel(getInputNumber( -1, 24));
        cout << "Please enter the monster target level (-1 to 24):" << endl;
        adjustedMonster.setLevel(getInputNumber(-1, 24));
        cout << "what are the starting Hit Points?" << endl;
        originalMonster.setHP(getInputNumber(1, 1000));

        cout << "what is the starting Strength?" << endl;
        originalMonster.setStrength(getInputNumber(-5, 15));
        cout << "what is the starting Dexterity?" << endl;
        originalMonster.setDexterity(getInputNumber(-5, 15));
        cout << "what is the starting Constitution?" << endl;
        originalMonster.setConstitution(getInputNumber(-5, 15));
        cout << "what is the starting Intelligence?" << endl;
        originalMonster.setIntelligence(getInputNumber(-5, 15));
        cout << "what is the starting Wisdom?" << endl;
        originalMonster.setWisdom(getInputNumber(-5, 15));
        cout << "what is the starting Charisma?" << endl;
        originalMonster.setCharisma(getInputNumber(-5, 15));

        cout << "what is the starting Fortitude Save?" << endl;
        originalMonster.setFortitude(getInputNumber(0, 50));
        cout << "what is the starting Reflex Save?" << endl;
        originalMonster.setReflex(getInputNumber(0, 50));
        cout << "what is the starting Will Save?" << endl;
        originalMonster.setWill(getInputNumber(0, 50));
        cout << "what is the starting Perception?" << endl;
        originalMonster.setPerception(getInputNumber(0, 50));
        cout << "what is the starting Armor Class?" << endl;
        originalMonster.setArmor(getInputNumber(5, 60));
        cout << "what is the starting To Hit Bonus?" << endl;
        originalMonster.setToHitBonus(getInputNumber(0, 60));
        cout << "what is the average Damage Roll? Please enter a single integer value." << endl;
        originalMonster.setDamage(to_string(getInputNumber(0, 75)));

        originalMonster.scaleToNewLevel(adjustedMonster);
        cout << "Here is your old Monster: " << endl << endl;
        originalMonster.printStatBlock();
        cout << endl << "Here is your new Monster: " << endl << endl;
        adjustedMonster.printStatBlock();
        cout << "Would you like to adjust another monster? Y/N" << endl;
        keepGoing = getInputContinueBool();
    }
    cout << "Thanks, and goodbye!" << endl;
    return 0;
}


