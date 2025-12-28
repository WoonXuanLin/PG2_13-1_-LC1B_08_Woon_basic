#pragma once
#include "Entities.h"

class Bullet:public Entities {
public:
	Vector2 GetPos();
	float GetRadius();
	int GetAliveState();


	void Init();
	void Fire(Vector2 startPos);
	void Update();
	void Draw();
};

