#include "Enemy.h"
#include "Const.h"
#include <Novice.h>

int Enemy::areEnemiesAlive_ = true;

void Enemy::Init() {
	pos_ = { kWindowWidth / 2.0f, kWindowHeight / 2.0f };
	radius_ = 30.0f;
	velocity_ = { 0.0f, 0.0f };
	isAlive_ = true;
	areEnemiesAlive_ = true;
}

void Enemy::Update() {

	if (areEnemiesAlive_) {
		if (pos_.x - radius_ < 0.0f || pos_.x + radius_ > kWindowWidth) {
			velocity_.x *= -1.0f;
		}

		if (pos_.y - radius_ < 0.0f || pos_.y + radius_ > kWindowHeight) {
			velocity_.y *= -1.0f;
		}

		pos_.x += velocity_.x;
		pos_.y += velocity_.y;
	}
}

void Enemy::Draw() {
	if (areEnemiesAlive_) {
		Novice::DrawEllipse(
			static_cast<int>(pos_.x), static_cast<int>(pos_.y),
			static_cast<int>(radius_), static_cast<int>(radius_),
			0.0f, 0xFF0000FF, kFillModeSolid
		);
	}
}