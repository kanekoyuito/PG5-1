#include "Command.h"
#include "Player.h"

ICommand::~ICommand() {}

void MoveRightCommand::Execute(Player& player) {
    player.MoveRight(); // ‰E‚ÉˆÚ“®‚·‚éŠÖ”
}

void MoveLeftCommand::Execute(Player& player) {
    player.MoveLeft(); // ¶‚ÉˆÚ“®‚·‚éŠÖ”
}
