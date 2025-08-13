#include "player.h"
#include <string>
#include <iostream>
using namespace std;

// 생성자
Player::Player(string nickname) {
   this->setNickname(nickname);
   this->setLevel(1);
   this->setHP(100);
   this->setMP(100);
   this->setPower(10);
   this->setDefence(10);
   this->setAccuracy(10);
   this->setSpeed(10);
}

// getter 함수

string Player::getNickname() {
   return this->nickname;
}

int Player::getLevel() {
   return this->level;
}

int Player::getHP() {
   return this->HP;
}

int Player::getMP() {
   return this->MP;
}

int Player::getPower() {
   return this->power;
}

int Player::getDefence() {
   return this->defence;
}

int Player::getAccuracy() {
   return this->accuracy;
}

int Player::getSpeed() {
   return this->speed;
}

void Player::printPlayerStatus() {
   cout << "------------------------------------" << endl;
   cout << "* 현재 능력치" << endl;
   cout << "닉네임: " << nickname << endl;
   cout << "Lv. " << level << endl;
   cout << "HP: " << HP << endl;
   cout << "MP: " << MP << endl;
   cout << "공격력: " << power << endl;
   cout << "방어력: " << defence << endl;
   cout << "정확도: " << accuracy << endl;
   cout << "속도: " << speed << endl;
   cout << "------------------------------------" << endl;
}

// setter 함수
void Player::setNickname(string nickname) {
   this->nickname = nickname;
}

void Player::setLevel(int level) {
   this->level = level;
}

bool Player::setHP(int HP) {
   this->HP = HP;
   if (this->HP > 0)
      return true;
   else
      this->HP = 0;
   return false;
}

bool Player::setMP(int MP) {
   this->MP = MP;
   if (this->MP > 0)
      return true;
   else
      this->MP = 0;
   return false;
}

void Player::setPower(int power) {
   this->power = power;
}

void Player::setDefence(int defence) {
   this->defence = defence;
}

void Player::setAccuracy(int accuracy) {
   this->accuracy = accuracy;
}

void Player::setSpeed(int speed) {
   this->speed = speed;
}