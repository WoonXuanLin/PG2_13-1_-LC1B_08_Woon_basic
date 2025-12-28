#include "EnemyB.h"
#include "Const.h"
#include <Novice.h>


void EnemyB::Init() {
	Enemy::Init();

	pos_ = { kWindowWidth * 3.0f / 4.0f, kWindowHeight / 4.0f };
	velocity_ = { 8.0f, 0.0f };

}


