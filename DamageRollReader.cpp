//
// Created by Gamidoi on 12/1/2025.
//

#include "DamageRollReader.h"

std::string DamageRollReader::getPossibleRolls(int damage) {
    if (damage < 0) {
        damage = 0;
    } else if (damage > 75) {
        return ("Average: " + std::to_string(damage));
    }
    return possibleRolls[damage];
};

int DamageRollReader::parseRoll(std::string roll) {
    int rollEndIndex = roll.find(')');
    return (std::stoi(roll.substr(1,rollEndIndex)));
};