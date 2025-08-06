#include "Player.h"
#include <Novice.h>

//‰Šú‰»
void Player::Initialize() {
	position_ = { 200.0f,200.0f };
}

//XV
void Player::Update() {}

//•`‰æ
void Player::Draw() {
	Novice::DrawBox((int)position_.x, (int)position_.x, 100, 100, 0.0f, WHITE, kFillModeSolid);
}

//‰EˆÚ“®
void Player::MoveRight() {
	this->position_.x += speed_;
}

//¶ˆÚ“®
void Player::MoveLeft() {
	this->position_.x -= speed_;
}