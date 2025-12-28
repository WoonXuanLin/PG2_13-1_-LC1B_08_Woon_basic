#include <Novice.h>
#include "Const.h"
#include "Types.h"

#include "Player.h"
#include "Enemy.h"
#include "EnemyA.h"
#include "EnemyB.h"
#include "Collision.h"

#ifdef USE_IMGUI
#include <imgui.h>
#endif

const char kWindowTitle[] = "PG2_13-1_LC1B_08_オン_シャンリン_確認課題";


// Windowsアプリでのエントリーポイント(main関数)
int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {

	// ライブラリの初期化
	Novice::Initialize(kWindowTitle, static_cast<int>(kWindowWidth), static_cast<int>(kWindowHeight));

	// キー入力結果を受け取る箱
	char keys[256] = { 0 };
	char preKeys[256] = { 0 };

#pragma region 初期化
	///
	/// ↓宣言ここから
	///

	Player player;
	player.Init();

	EnemyA enemyA;
	enemyA.Init();

	EnemyB enemyB;
	enemyB.Init();

	Collision collision;

	///
	/// ↑宣言ここまで
	///
#pragma endregion 初期化

	// ウィンドウの×ボタンが押されるまでループ
	while (Novice::ProcessMessage() == 0) {
		// フレームの開始
		Novice::BeginFrame();

		// キー入力を受け取る
		memcpy(preKeys, keys, 256);
		Novice::GetHitKeyStateAll(keys);

		///
		/// ↓更新処理ここから
		///

		//敵を初期化する
		if (!Enemy::areEnemiesAlive_) {
			if (keys[DIK_R] && !preKeys[DIK_R]) {
				Enemy::areEnemiesAlive_ = true;
				enemyA.isAlive_ = true;
				enemyB.isAlive_ = true;
			}
		}

		//プレイヤーの更新処理
		player.Update(keys, preKeys);

		//敵の更新処理
		enemyA.Update();
		enemyB.Update();

		//当たり判定
		collision.Update(enemyA, enemyB, player);
		
		///
		/// ↑更新処理ここまで
		///

		///
		/// ↓描画処理ここから
		///
		
		//敵
		enemyA.Draw();
		enemyB.Draw();

		//プレイヤー
		player.Draw();
	
		//UI
		Novice::ScreenPrintf(10, 10, "enemyA isAlive = %d", enemyA.isAlive_);
		Novice::ScreenPrintf(10, 30, "enemyB isAlive = %d", enemyB.isAlive_);
		Novice::ScreenPrintf(10, 50, "WASD and ArrowKeys : player Move");
		Novice::ScreenPrintf(10, 70, "Shoot: Space");
		Novice::ScreenPrintf(10, 90, "enemyRespawn : R");
			
		///
		/// ↑描画処理ここまで
		///

		// フレームの終了
		Novice::EndFrame();

		// ESCキーが押されたらループを抜ける
		if (preKeys[DIK_ESCAPE] == 0 && keys[DIK_ESCAPE] != 0) {
			break;
		}
	}

	// ライブラリの終了
	Novice::Finalize();
	return 0;
}
