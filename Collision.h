#pragma once
#include "Types.h"

class Enemy;
class EnemyA;
class EnemyB;
class Player;

class Collision {
public:

    int isThereCollision(Vector2 posA, float radiusA, Vector2 posB, float radiusB);

    void Update(EnemyA& enemyA, EnemyB& enemyB, Player& player);
};

