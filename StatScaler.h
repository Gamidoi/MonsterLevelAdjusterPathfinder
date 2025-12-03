//
// Created by Gamidoi on 12/1/2025.
//

#ifndef MONSTERLEVELADJUSTERHAPKE_STATSCALER_H
#define MONSTERLEVELADJUSTERHAPKE_STATSCALER_H
#include <string>
#include <vector>

class StatScaler {
private:
    const std::vector<std::vector<int>> abilityScoresArray = {
        {4, 3, 2, 1},
        {4, 3, 2, 1},
        {5, 4, 3, 1},
        {5, 4, 3, 1},
        {5, 4, 3, 1},
        {6, 5, 3, 2},
        {6, 5, 4, 2},
        {7, 5, 4, 2},
        {7, 6, 4, 2},
        {7, 6, 4, 3},
        {7, 6, 4, 3},
        {8, 7, 5, 3},
        {8, 7, 5, 3},
        {8, 7, 5, 4},
        {9, 8, 5, 4},
        {9, 8, 5, 4},
        {9, 8, 6, 4},
        {10, 9, 6, 5},
        {10, 9, 6, 5},
        {10, 9, 6, 5},
        {11, 10, 6, 5},
        {11, 10, 7, 6},
        {11, 10, 7, 6},
        {11, 10, 8, 6},
        {11, 10, 8, 6},
        {13, 12, 9, 7}
    };
    const std::vector<std::vector<int>> saveScoresArray = {
        {9,	8,	5,	2,	1},
        {10,	9,	6,	3,	1},
        {11,	10,	7,	4,	2},
        {12,	11,	8,	5,	3},
        {14,	12,	9,	6,	4},
        {15,	14,	11,	8,	6},
        {17,	15,	12,	9,	7},
        {18,	17,	14,	11,	8},
        {20,	18,	15,	12,	10},
        {21,	19,	16,	13,	11},
        {23,	21,	18,	15,	12},
        {24,	22,	19,	16,	14},
        {26,	24,	21,	18,	15},
        {27,	25,	22,	19,	16},
        {29,	26,	23,	20,	18},
        {30,	28,	25,	22,	19},
        {32,	29,	26,	23,	20},
        {33,	30,	28,	25,	22},
        {35,	32,	29,	26,	23},
        {36,	33,	30,	27,	24},
        {38,	35,	32,	29,	26},
        {39,	36,	33,	30,	27},
        {41,	38,	35,	32,	28},
        {43,	39,	36,	33,	30},
        {44,	40,	37,	34,	31},
        {46,	42,	38,	36,	32}
    };
    const std::vector<std::vector<int>> armorClassArray = {
        {18,	15,	14,	12},
        {19,	16,	15,	13},
        {19,	16,	15,	13},
        {21,	18,	17,	15},
        {22,	19,	18,	16},
        {24,	21,	20,	18},
        {25,	22,	21,	19},
        {27,	24,	23,	21},
        {28,	25,	24,	22},
        {30,	27,	26,	24},
        {31,	28,	27,	25},
        {33,	30,	29,	27},
        {34,	31,	30,	28},
        {36,	33,	32,	30},
        {37,	34,	33,	31},
        {39,	36,	35,	33},
        {40,	37,	36,	34},
        {42,	39,	38,	36},
        {43,	40,	39,	37},
        {45,	42,	41,	39},
        {46,	43,	42,	40},
        {48,	45,	44,	42},
        {49,	46,	45,	43},
        {51,	48,	47,	45},
        {52,	49,	48,	46},
        {54,	51,	50,	48}
    };
    const std::vector<std::vector<int>> toHitBonusArray = {
        {10,	8,	6,	4},
        {10,	8,	6,	4},
        {11,	9,	7,	5},
        {13,	11,	9,	7},
        {14,	12,	10,	8},
        {16,	14,	12,	9},
        {17,	15,	13,	11},
        {19,	17,	15,	12},
        {20,	18,	16,	13},
        {22,	20,	18,	15},
        {23,	21,	19,	16},
        {25,	23,	21,	17},
        {27,	24,	22,	19},
        {28,	26,	24,	20},
        {29,	27,	25,	21},
        {31,	29,	27,	23},
        {32,	30,	28,	24},
        {34,	32,	30,	25},
        {35,	33,	31,	27},
        {37,	35,	33,	28},
        {38,	36,	34,	29},
        {40,	38,	36,	31},
        {41,	39,	37,	32},
        {43,	41,	39,	33},
        {44,	42,	40,	35},
        {46,	44,	42,	36}
    };
    const std::vector<std::vector<int>> hitPointsArray = {
        {9,      8,       6},
        {20,	    16, 	13},
        {26,    	21, 	16},
        {40,    	32, 	25},
        {59,	    48,	    37},
        {78,    	63,	    48},
        {97,    	78,	    59},
        {123,	99, 	75},
        {148,	119,	90},
        {173,	139,	105},
        {198,	159,	120},
        {223,	179,	135},
        {248,	199,	150},
        {273,	219,	165},
        {298,	239,	180},
        {323,	259,	195},
        {348,	279,	210},
        {373,	299,	225},
        {398,	319,	240},
        {423,	339,	255},
        {448,	359,	270},
        {473,	379,	285},
        {505,	405,	305},
        {544,	436,	329},
        {581,	466,	351},
        {633,	508,	383}
    };
    const std::vector<std::vector<int>> averageDamageArray = {
        {4,	3,	3,	2},
        {6,	5,	4,	3},
        {8,	6,	5,	4},
        {11,	9,	8,	6},
        {15,	12,	10,	8},
        {18,	14,	12,	9},
        {20,	16,	13,	11},
        {23,	18,	15,	12},
        {25,	20,	17,	13},
        {28,	22,	18,	15},
        {30,	24,	20,	16},
        {33,	26,	22,	17},
        {35,	28,	23,	19},
        {38,	30,	25,	20},
        {40,	32,	27,	21},
        {43,	34,	28,	23},
        {45,	36,	30,	24},
        {48,	37,	31,	25},
        {50,	38,	32,	26},
        {53,	40,	33,	27},
        {55,	42,	35,	28},
        {58,	44,	37,	29},
        {60,	46,	38,	31},
        {63,	48,	40,	32},
        {65,	50,	42,	33},
        {68,	52,	44,	35}
    };
    int generalScaler(int originalLevel, int targetLevel, int originalStat, const std::vector<std::vector<int>> &statGrid);
    int lowLevelScaling(int originalLevel, int targetLevel, int originalStat, const std::vector<std::vector<int>> &statGrid);
    int scaleNegativeAbilityScore(int originalLevel, int targetLevel, int originalStat);
public:
    StatScaler(){}
    int scaleAbilityScore(int originalLevel, int targetLevel, int originalStat);
    int scaleSavingThrow(int originalLevel, int targetLevel, int originalStat);
    int scaleArmorClass(int originalLevel, int targetLevel, int originalStat);
    int scaleToHitBonus(int originalLevel, int targetLevel, int originalStat);
    int scaleHitPoints(int originalLevel, int targetLevel, int originalStat);
    std::string scaleDamage(int originalLevel, int targetLevel, std::string& originalDamageRoll);
};

#endif //MONSTERLEVELADJUSTERHAPKE_STATSCALER_H