#pragma once
#include "monster.h"
#include <string>
#include <iostream>
using namespace std;

   // Monster 생성자
   // - 몬스터의 이름을 매개변수로 입력 받습니다.
   // - 모든 몬스터는 HP 10, 공격력 30, 방어력 10, 스피드 10의 능력치를 가집니다.
Monster::Monster(string name) {
   this->setName(name);
   this->setHP(200);
   this->setPower(30);
   this->setDefence(10);
   this->setSpeed(10);
}

   // 몬스터의 공격 함수
   // - 플레이어 객체의 포인터를 매개변수로 입력 받습니다.
   // - 몬스터의 공격력-플레이어의 방어력을 데미지로 정의합니다.
   // - 만약 위에서 계산한 데미지가 0 이하라면, 데미지를 1로 정의합니다.
   // - 플레이어에게 얼마나 데미지를 입혔는지 출력합니다.
   // - setHP 함수를 실행하여 HP-데미지 계산 결과를 매개변수로 전달합니다.
   // - setHP에서 리턴 받은 생존 여부를 기준으로 분기문이 실행됩니다.
   // - 생존했을 경우, 플레이어의 남은 HP만 출력합니다.
   // - 생존하지 못했을 경우, 플레이어의 남은 HP와 몬스터의 승리 문구를 출력합니다.
void Monster::attack(Player* player) {
   int damage = this->getPower() - player->getDefence();
   if (damage < 1)
      damage = 1;
   cout << "* " << this->getName() << "이(가) " << player->getNickname() <<"을(를) 공격했습니다." << endl;
   bool player_is_alive = player->setHP(player->getHP() - damage);
   cout << "- " << player->getNickname() << " 체력: " << player->getHP() << endl;
   if (!player_is_alive) {
      cout << this->getName() << "이 승리했습니다." << endl;
   }
}

   // 몬스터의 속성값을 리턴하는 get 함수
string Monster::getName() {
   return this->name;
}
int Monster::getHP() {
   return this->HP;
}
int Monster::getPower() {
   return this->power;
}
int Monster::getDefence() {
   return this->defence;
}
int Monster::getSpeed() {
   return this->speed;
}

   // 몬스터의 속성값을 정의하는 set 함수
   // setHP의 경우 배틀 시스템에 직결되는 함수이므로, 생존 여부를 리턴합니다.
   // HP가 1 이상일 때 true, HP가 0 이하가 되었을 때 false를 리턴합니다.
   // HP가 1 이상일 때만 새로운 HP값 정의를 진행합니다.
   // 0 이하일 경우 HP를 0으로 정의합니다.
void Monster::setName(string name) {
   this->name = name;
}

bool Monster::setHP(int HP) {
   this->HP = HP;
   if (this->HP > 0)
      return true;
   else
      this->HP = 0;
   return false;
}

void Monster::setPower(int power) {
   this->power = power;
}

void Monster::setDefence(int defence) {
   this->defence = defence;
}

void Monster::setSpeed(int speed) {
   this->speed = speed;
}