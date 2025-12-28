#include "Collision.h"
#include "EnemyA.h"
#include "EnemyB.h"
#include "Player.h"

#include "Types.h"


int Collision::isThereCollision(Vector2 posA, float radiusA, Vector2 posB, float radiusB) {
	float dx = posA.x - posB.x;
	float dy = posA.y - posB.y;

	float radius = radiusA + radiusB;

	if ((dx * dx + dy * dy) <= (radius * radius)) {
		return true;
	} else {
		return false;
	}
}

void Collision::Update(EnemyA &enemyA, EnemyB &enemyB, Player &player) {
	for (int i = 0; i < kMaxBulletNum; i++) {
		if (player.bullet_[i].GetAliveState()) {
			if (Enemy::areEnemiesAlive_) {
				if (isThereCollision(player.bullet_[i].GetPos(), player.bullet_[i].GetRadius(), enemyA.pos_, enemyA.radius_) ||
					isThereCollision(player.bullet_[i].GetPos(), player.bullet_[i].GetRadius(), enemyB.pos_, enemyB.radius_)) {
					Enemy::areEnemiesAlive_ = false;
					enemyA.isAlive_ = false;
					enemyB.isAlive_ = false;
				}
			}
		}
	}
}