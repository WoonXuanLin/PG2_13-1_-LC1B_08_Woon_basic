#pragma once
#include "Entities.h"

class Enemy {
protected:
public:
	//静的な変数
	static int areEnemiesAlive_;

	//関数
	virtual void Init();
	void Update();
	void Draw();

	//変数
	Vector2 pos_;
	Vector2 velocity_;
	float radius_;
	int isAlive_;
};

