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
	int Monsters = 10;
	std::srand(static_cast<unsigned int>(std::time(nullptr))); // 최초 1회만 호출

	int min = 1, max = 3;

	std::vector<ACharacter*> Characters;

	for (int i = 0; i < Monsters; ++i)
	{
		int Random = std::rand() % (max - min + 1) + min; // min~max 범위

		if (Random == 1)
		{
			Characters.push_back(new ASlime());
		}
		if (Random == 2)
		{
			Characters.push_back(new ABoar());
		}
		if (Random == 3)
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
