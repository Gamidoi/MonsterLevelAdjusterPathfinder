//
// Created by Gamidoi on 12/1/2025.
//
#include "Monster.h"
#include <iostream>
#include "DamageRollReader.h"
#include "StatScaler.h"

Monster::Monster() {
    name = "Default Name";
    level = HP = strength = dexterity = constitution = intelligence = wisdom = charisma =
        fortitude = reflex = will = perception = armorClass = toHitBonus = 0;
    damage = "1d4";
}

void Monster::setDamage(std::string newDamage) {
    DamageRollReader reader;
    damage = ("(" + newDamage + ")" + reader.getPossibleRolls(std::stoi(newDamage)));
}
void Monster::printStatBlock() {
    std::cout << "----------------------------------------" << std::endl; // 40 chars wide.
    std::cout << "|   " << std::setw(32) << std::left << name << "   |" << std::endl;
    std::cout << "|   Level: " << std::setw(9) << std::left << level << "          HP:" <<
        std::setw(6) << HP << "| " << std::endl;
    std::cout << "|   Perception: " << std::setw(2) << std::left << perception << "   Armor Class: " <<
        std::setw(2) << std::left << armorClass << "   |" << std::endl;
    std::cout << "|     STR  DEX  CON  INT  WIS  CHA     |" << std::endl;
    std::cout << "|      " << std::setw(2) << std::to_string(strength) << "   " << std::setw(2) <<
        std::to_string(dexterity) << "   " << std::setw(2) << std::to_string(constitution) << "   " <<
        std::setw(2) << std::to_string(intelligence) << "   " << std::setw(2) << std::to_string(wisdom) <<
        "   " << std::setw(2) << std::to_string(charisma) << "     |" << std::endl;
    std::cout << "|    " << "Fortitude " << "  Reflex  " << "   Will   " << "    |" << std::endl;
    std::cout << "|        " << std::setw(2) << fortitude << "        " << std::setw(2) << reflex <<
        "        " << std::setw(2) << will << "        |" << std::endl;
    std::cout << "|    Attack Bonus: " << std::setw(6) << std::right << toHitBonus << "              |" << std::endl;
    std::cout << "| Attack Damage: " << std::setw(21) << std::right << damage << " |" << std::endl;
    std::cout << "----------------------------------------" << std::endl;
}
void Monster::scaleToNewLevel(Monster& adjustedMonster) {
    StatScaler adjuster;
    adjustedMonster.strength = adjuster.scaleAbilityScore(level, adjustedMonster.level, strength);
    adjustedMonster.dexterity = adjuster.scaleAbilityScore(level, adjustedMonster.level, dexterity);
    adjustedMonster.constitution = adjuster.scaleAbilityScore(level, adjustedMonster.level, constitution);
    adjustedMonster.intelligence = adjuster.scaleAbilityScore(level, adjustedMonster.level, intelligence);
    adjustedMonster.wisdom = adjuster.scaleAbilityScore(level, adjustedMonster.level, wisdom);
    adjustedMonster.charisma = adjuster.scaleAbilityScore(level, adjustedMonster.level, charisma);

    adjustedMonster.fortitude = adjuster.scaleSavingThrow(level, adjustedMonster.level, fortitude);
    adjustedMonster.reflex = adjuster.scaleSavingThrow(level, adjustedMonster.level, reflex);
    adjustedMonster.will = adjuster.scaleSavingThrow(level, adjustedMonster.level, will);
    adjustedMonster.perception = adjuster.scaleSavingThrow(level, adjustedMonster.level, perception);

    adjustedMonster.armorClass = adjuster.scaleArmorClass(level, adjustedMonster.level, armorClass);
    adjustedMonster.toHitBonus = adjuster.scaleToHitBonus(level, adjustedMonster.level, toHitBonus);
    adjustedMonster.HP = adjuster.scaleHitPoints(level, adjustedMonster.level, HP);
    adjustedMonster.damage = adjuster.scaleDamage(level, adjustedMonster.level, damage);
}
