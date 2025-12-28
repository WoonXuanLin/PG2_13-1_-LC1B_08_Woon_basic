#include "EnemyA.h"
#include "Const.h"
#include <Novice.h>


void EnemyA::Init() {
	Enemy::Init();

	pos_ = { kWindowWidth * 3.0f / 4.0f, kWindowHeight / 2.0f };
	velocity_ = { -8.0f, 0.0f };
}


