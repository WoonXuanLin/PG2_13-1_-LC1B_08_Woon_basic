#pragma once
#include "Entities.h"
#include "Bullet.h"
#include "Const.h"

class Player: public Entities {
public:
	void Init();
	void Update(const char* keys, const char* preKeys);
	void Draw();

	Bullet bullet_[kMaxBulletNum];
private:
	int shotCooldown_;
};

