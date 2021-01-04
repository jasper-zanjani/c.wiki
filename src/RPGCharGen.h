/*
video10_07.mp4
Player class:
- string name
- enum race
- int HP
- int MP
*/

#if !defined(RPGCHARGEN_H)
#define RPGCHARGEN_H
#include <string>

enum Race { HUMAN, ELF, DWARF };

class Player {
protected:
  std::string _name{ "Johnny Bravo" };
  Race _race{Race::HUMAN };
  int _hp{ 100 };
  int _mp{ 100 };
public:
  Player(std::string n, Race r, int hp, int mp) : _name{n}, _race{r}, _hp(hp), _mp(mp) {}
  virtual std::string attack()= 0;
  int getHp()                 { return _hp;   }
  int getMp()                 { return _mp;   }
  std::string getRace()              
  {
    switch (_race)
    {
    case 0:
      return "human";
      break;
    
    case 1:
      return "elf";
      break;
    case 2:
      return "dwarf";
      break;

    default:
    return "none";
      break;
    }
  }
  std::string getName()       { return _name; }
  void setHp(int n)           { _hp = n;   }
  void setMp(int n)           { _mp = n;   }
  void setName(std::string s) { _name = s; }
  void setRace(Race r)        { _race = r;}
};

class Warrior : public Player {
public:
  Warrior(std::string n, Race r) : Player(n, r, 200, 0) {}
  std::string attack() {return "I will destroy you with my sword, foul demon!";}
};

class Priest : public Player {
public:
  Priest(std::string n, Race r) : Player(n, r, 100, 200) {}
  std::string attack() {return "Taste the wrath of the Two True Gods!";}
};

class Mage : public Player {
public:
  Mage(std::string n, Race r) : Player(n, r, 150, 150) {}
  std::string attack() {return "You are overmatched by my esoteric artifices!";}
};

#endif // RPGCHARGEN_H
