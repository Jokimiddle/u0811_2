#pragma once
#include <string>
#include "player.h"
using namespace std;

class Magician : public Player
{
public:
   Magician(string nickname);
   void attack() override;
   void attack(Monster* monster) override;
   void printPlayerStatus();
   string getJobName();
   void setJob_name(string job_name);
};