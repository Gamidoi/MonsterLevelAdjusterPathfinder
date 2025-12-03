//
// Created by Gamidoi on 12/1/2025.
//

#include "StatScaler.h"
#include "DamageRollReader.h"

int StatScaler::generalScaler(int originalLevel, int targetLevel, int originalStat, const std::vector<std::vector<int>> &statGrid) {
    originalLevel++;
    targetLevel++;
    int scoreTier = statGrid[0].size() -1;
    while (originalStat > statGrid[originalLevel][scoreTier] && scoreTier > 0) {
        scoreTier--;
    }
    double scalingFactor =  static_cast<double>(statGrid[targetLevel][scoreTier]) / static_cast<double>(statGrid[originalLevel][scoreTier]);
    int newScore = static_cast<int>(originalStat * scalingFactor);
    return newScore;
}
int StatScaler::lowLevelScaling(int originalLevel, int targetLevel, int originalStat, const std::vector<std::vector<int>> &statGrid) {
    originalLevel++;
    targetLevel++;
    int tier = 0;
    while (statGrid[originalLevel][tier] > originalStat && tier < (statGrid[0].size() - 1)) {
        tier++;
    }
    return statGrid[targetLevel][tier];
}
int StatScaler::scaleAbilityScore(int originalLevel, int targetLevel, int originalStat) {
    if (originalStat < 1) {
        return scaleNegativeAbilityScore(originalLevel, targetLevel, originalStat);
    }
    if (originalStat < 3) {
        return lowLevelScaling(originalLevel, targetLevel, originalStat, abilityScoresArray);
    }
    int newScore = generalScaler(originalLevel, targetLevel, originalStat, abilityScoresArray);
    if (newScore > 15){newScore = 15;}
    return newScore;
}
int StatScaler::scaleSavingThrow(int originalLevel, int targetLevel, int originalStat) {
    if (originalStat < 10) {
        return lowLevelScaling(originalLevel, targetLevel, originalStat, saveScoresArray);
    }
    return generalScaler(originalLevel, targetLevel, originalStat, saveScoresArray);
}
int StatScaler::scaleArmorClass(int originalLevel, int targetLevel, int originalStat) {
    return generalScaler(originalLevel, targetLevel, originalStat, armorClassArray);
}
int StatScaler::scaleToHitBonus(int originalLevel, int targetLevel, int originalStat) {
    if (originalStat < 10) {
        return lowLevelScaling(originalLevel, targetLevel, originalStat, toHitBonusArray);
    }
    return generalScaler(originalLevel, targetLevel, originalStat, toHitBonusArray);
}
int StatScaler::scaleHitPoints(int originalLevel, int targetLevel, int originalStat) {
    return generalScaler(originalLevel,targetLevel, originalStat, hitPointsArray);
}
std::string StatScaler::scaleDamage(int originalLevel, int targetLevel, std::string& originalDamageRoll) {
    DamageRollReader reader;
    int damage = reader.parseRoll(originalDamageRoll);
    int newDamage;
    if (damage < 10){
        newDamage = lowLevelScaling(originalLevel, targetLevel, damage, averageDamageArray);
    } else {
        newDamage = generalScaler(originalLevel,targetLevel,damage,averageDamageArray);
    }
    std::string newRoll = "(" + std::to_string(newDamage) + ")" + reader.getPossibleRolls(newDamage);
    return newRoll;
}
int StatScaler::scaleNegativeAbilityScore(int originalLevel, int targetLevel, int originalStat) {
    if (originalStat == 0) {
        return generalScaler(originalLevel, targetLevel, 1, abilityScoresArray);
    }
    if (originalStat == -5 || originalStat == -4) {return originalStat;}
    return (generalScaler(originalLevel, targetLevel, 1, abilityScoresArray) + originalStat - 1);
}
