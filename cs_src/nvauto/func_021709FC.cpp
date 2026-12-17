#include "paintsplash.h"

static void func_021709FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021709FC, void, arg0);
    if (gabi::load<s32>(arg0 + 0x10) == 1) {
        gabi::call<s32>(0x0216EB2C, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 2) {
        gabi::call<s32>(0x0216ED5C, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 3) {
        gabi::call<s32>(0x0216F204, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 4) {
        gabi::call<s32>(0x0216F47C, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 5) {
        gabi::call<s32>(0x0217078C, arg0);
    }
}

VERIFY(0x021709FC, func_021709FC);
