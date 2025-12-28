#include "Player.h"
#include "Const.h"
#include "Bullet.h"

#include <Novice.h>

void Player::Init() {
	pos_ = { kWindowWidth / 2.0f, 600.0f };
	radius_ = 50.0f;
	velocity_ = { 0.0f,0.0f };
	isAlive_ = true;

	shotCooldown_ = 0;

	for (int i = 0; i < kMaxBulletNum; i++) {
		bullet_[i].Init();
	}
};

void Player::Update(const char *keys, const char *preKeys) {
	/*
	移動処理
	==============================================*/
	velocity_ = { 0.0f,0.0f };

	if (keys[DIK_W] || keys[DIK_UP]) {
		velocity_.y -= 8.0f;
	}

	if (keys[DIK_S] || keys[DIK_DOWN]) {
		velocity_.y += 8.0f;
	}

	if (keys[DIK_A] || keys[DIK_LEFT]) {
		velocity_.x -= 8.0f;
	}

	if (keys[DIK_D] || keys[DIK_RIGHT]) {
		velocity_.x += 8.0f;
	}

	pos_.x += velocity_.x;
	pos_.y += velocity_.y;

	/*
	弾処理
	==============================================*/
	if (shotCooldown_ > 0) {
		shotCooldown_--;
	}

	if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
		for (int i = 0; i < kMaxBulletNum; i++) {
			if (!bullet_[i].GetAliveState()) {
				bullet_[i].Fire(pos_);
				shotCooldown_ = 5;
				break;
			}
		}
	}


	for (int i = 0; i < kMaxBulletNum; i++) {
		bullet_[i].Update();
	}
};

void Player::Draw() {
	/*
	弾描画
	==============================================*/
	for (int i = 0; i < kMaxBulletNum; i++) {
		bullet_[i].Draw();
	}


	Novice::DrawEllipse(
		static_cast<int>(pos_.x), static_cast<int>(pos_.y),
		static_cast<int>(radius_), static_cast<int>(radius_),
		0.0f, 0x00FF00FF, kFillModeSolid
	);


};