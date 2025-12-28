#include "Bullet.h"
#include "Entities.h"
#include <Novice.h>

Vector2 Bullet::GetPos() {
	return pos_;
}

float Bullet::GetRadius() {
	return radius_;
}

int Bullet::GetAliveState() {
	return isAlive_;
};

void Bullet::Init() {
	pos_ = { -200.0f, -200.0f };
	radius_ = 20.0f;
	velocity_ = { 0.0f, 0.0f };
	isAlive_ = false;
}

void Bullet::Fire(Vector2 startPos) {
	if (!isAlive_) {
		pos_ = startPos;
		velocity_ = { 0.0f, -10.0f };
		isAlive_ = true;
	}
};



void Bullet::Update() {

	if (!isAlive_) {
		return;
	}

	pos_.y += velocity_.y;

	if (pos_.y + radius_ < 0.0f) {
		pos_ = { -200.0f, -200.0f };
		velocity_ = { 0.0f, 0.0f };
		isAlive_ = false;
	}



}

void Bullet::Draw() {
	if (isAlive_) {
		Novice::DrawEllipse(
			static_cast<int>(pos_.x), static_cast<int>(pos_.y),
			static_cast<int>(radius_), static_cast<int>(radius_),
			0.0f, 0xFFFFFFFF, kFillModeSolid
		);
	}
}
