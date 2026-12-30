#include <iostream>
#include "Player.h"
#include "Monster.h"

#include <vector> //container, 가변 배열
#include <cstdlib>
#include <ctime>


//name mangling
//Add_1, Add_2
//overload, 재정의
void Add(int A, int B)
{
	std::cout << A + B << std::endl;
}

void Add(float A, float B)
{
	std::cout << A + B << std::endl;
}


class ASlime : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "미끄러져서";
		ACharacter::Move();
	}
};

class ABoar : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "달려서";
		ACharacter::Move();
	}
};

class AGoblin : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "걸어서";
		ACharacter::Move();
	}
};


//총 몬스터 숫자는 10마리고 비율은 임의로 바뀌어 생성

int main()
{
	std::cout << "생성하여 이동시킬 몬스터의 수 : " << std::endl;
	int InputChar;
	std::cin >> InputChar;

	int MonstersCount = InputChar;
	std::srand(static_cast<unsigned int>(std::time(nullptr))); // 최초 1회만 호출

	int SlimePercent = 3;
	int BoarPercent = 3;
	/*int GoblinPercent = 4;*/
	int TmpCount = MonstersCount;

	int SlimeCount = TmpCount / SlimePercent;
	TmpCount = TmpCount - SlimeCount;

	int BoarCount = TmpCount / BoarPercent;
	TmpCount = TmpCount - BoarCount;


	std::vector<ACharacter*> Characters;

	for (int i = 0; i < MonstersCount; ++i)
	{
		int SpawnCount = std::rand() % MonstersCount; // 입력 받은 수만큼

		if (SpawnCount <= SlimeCount)
		{
			Characters.push_back(new ASlime());
		}
		else if (SpawnCount > SlimeCount && SpawnCount <= SlimeCount + BoarCount)
		{
			Characters.push_back(new ABoar());
		}
		else 
		{
			Characters.push_back(new AGoblin());
		}

	}

	for (int i = 0; i < Characters.size(); ++i)
	{
		Characters[i]->Move();
	}

	return 0;
}
