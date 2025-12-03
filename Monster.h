//
// Created by Gamidoi on 12/1/2025.
//

#ifndef MONSTERLEVELADJUSTERHAPKE_MONSTER_H
#define MONSTERLEVELADJUSTERHAPKE_MONSTER_H
#include <string>
#include <iomanip>

class Monster {
    private:
        std::string name;
        int level;
        int HP;
        int strength;
        int dexterity;
        int constitution;
        int intelligence;
        int wisdom;
        int charisma;
        int fortitude;
        int reflex;
        int will;
        int perception;
        int armorClass;
        int toHitBonus;
        std::string damage;
    public:
        Monster();
        std::string getName(){return name;}
        int getLevel(){return level;}
        int getHP(){return HP;}
        int getStrength(){return strength;}
        int getDexterity(){return dexterity;}
        int getConstitution(){return constitution;}
        int getIntelligence(){return intelligence;}
        int getWisdom(){return wisdom;}
        int getCharisma(){return charisma;}
        int getFortitude(){return fortitude;}
        int getReflex(){return reflex;}
        int getWill(){return will;}
        int getPerception(){return perception;}
        int getArmor(){return armorClass;}
        int getToHitBonus(){return toHitBonus;}
        std::string getDamage(){return damage;}

        void setName(std::string& newName){name = newName;}
        void setLevel(int newLevel){level = newLevel;}
        void setHP(int newHP){HP = newHP;}
        void setStrength(int newStrength){strength = newStrength;}
        void setDexterity(int newDexterity){dexterity = newDexterity;}
        void setConstitution(int newConstitution){constitution = newConstitution;}
        void setIntelligence(int newIntelligence){intelligence = newIntelligence;}
        void setWisdom(int newWisdom){wisdom = newWisdom;}
        void setCharisma(int newCharisma){charisma = newCharisma;}
        void setFortitude(int newFortitude){fortitude = newFortitude;}
        void setReflex(int newReflex){reflex = newReflex;}
        void setWill(int newWill){will = newWill;}
        void setPerception(int newPerception){perception = newPerception;}
        void setArmor(int newArmor){armorClass = newArmor;}
        void setToHitBonus(int newBonus){toHitBonus = newBonus;}
        void setDamage(std::string newDamage);

        void printStatBlock();
        void scaleToNewLevel(Monster& adjustedMonster);
};

#endif //MONSTERLEVELADJUSTERHAPKE_MONSTER_H