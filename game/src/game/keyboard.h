// LOCAL (ETM): keyboard and mouse (keyboard.cpp)
#pragma once
#include <cstdint>

extern bool etm_game_loaded;  // the guest's memory can be read (set in game_info.cpp); the launcher polls pads before that

extern uint32_t etm_mouse_smoothing;         // LOCAL (ETM): hotfix mouse: 0 Off, 1 Low, 2 Original
bool EtmKeyboardLast();                    // the keyboard or mouse was used after the controller
void EtmMouseLook(float& right, float& up);  // degrees the mouse moved since the last call; for the camera's tick only
bool EtmKeyBackstep();                       // Z held: free camera steps aside so the character can walk backwards
float EtmMouseStick();                       // sideways mouse speed as a stick, -1..1 (lock-on flick)
bool EtmKeyboardMessage(uint32_t msg, uintptr_t wp, intptr_t lp, intptr_t* result);  // window thread
