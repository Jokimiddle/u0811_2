#include "player.h"
#include "thief.h"
#include <string>
#include <iostream>
using namespace std;

Thief::Thief(string nickname) : Player(nickname) {
   this->setJob_name("도적");
   this->setLevel(10);
   this->setHP(200);
   this->setMP(100);
   this->setPower(60);
   this->setDefence(20);
   this->setAccuracy(20);
   this->setSpeed(20);
}

void Thief::printPlayerStatus() {
   cout << "------------------------------------" << endl;
   cout << "* 현재 능력치" << endl;
   cout << "닉네임: " << nickname << endl;
   cout << "직업: " << job_name << endl;
   cout << "Lv. " << level << endl;
   cout << "HP: " << HP << endl;
   cout << "MP: " << MP << endl;
   cout << "공격력: " << power << endl;
   cout << "방어력: " << defence << endl;
   cout << "정확도: " << accuracy << endl;
   cout << "속도: " << speed << endl;
   cout << "------------------------------------" << endl;
}

string Thief::getJobName() {
   return this->job_name;
}

void Thief::setJob_name(string job_name) {
   this->job_name = job_name;
}

void Thief::attack() {
}

void Thief::attack(Monster* monster) {
   // 플레이어의 공격력-몬스터의 방어력을 계산하여 데미지로 정의합니다.
   // 계산된 데미지가 0 이하일 경우, 데미지를 1로 정의합니다.

   // 공격 문장을 출력합니다.
   // - 전사, 마법사: 계산된 데미지로 1회 공격
   // - 궁수: 계산된 데미지/3으로 3회 공격 (소수점 생략)
   // - 도적: 계산된 데미지/5으로 5회 공격 (소수점 생략)
   // - 궁수와 도적의 경우, 3과 5로 나눈 결과가 0이라면 1로 정의합니다.
   // ex) * 슬라임에게 화살로 3의 피해를 입혔다! 3번 출력

   // setHP를 호출하여 몬스터의 HP-데미지를 계산한 값을 매개변수로 전달합니다.
   // 리턴된 생존 여부를 기준으로 분기문이 실행됩니다.
   // 생존했을 경우 몬스터의 남은 HP 출력
   // 생존하지 못했을 경우 몬스터의 남은 HP와 플레이어의 승리 문구 출력
   int damage = this->getPower() + (this->getAccuracy() + this->getSpeed()) / 2;
   damage = damage - monster->getDefence();
   if (damage < 1)
      damage = 1;
   damage /= 5;
   cout << "* " << this->getNickname() << "이(가) " << monster->getName() << "을(를) 공격했습니다." << endl;
   if (damage < 1)
      damage = 1;
   for (int i = 0; i < 5; i++) {
      cout << "- " << damage << " 피해!" << endl;
      bool monster_is_alive = monster->setHP(monster->getHP() - damage);
      cout << "- " << monster->getName() << " 체력: " << monster->getHP() << endl;
      if (!monster_is_alive) {
         cout << this->getNickname() << "이 승리했습니다." << endl;
         break;
      }
   }
}