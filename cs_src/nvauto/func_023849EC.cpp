#include "paintsplash.h"

static void func_023849EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023849EC, void, arg0);
    s32 temp_r3;
    s32 temp_r5;

    if ((s32)gabi::load<u8>(arg0 + 0xF8) == 0) {
        gabi::call<void>(0x023849B4, arg0, 1);
        gabi::call<void>(0x023849D0, arg0, 1);
        if ((s32)gabi::load<u8>(arg0 + 0xF8) != 0) {
            goto block_4;
        }
    } else {
        gabi::call<void>(0x023849B4, arg0, 0);
        gabi::call<void>(0x023849D0, arg0, 0);
        if ((s32)gabi::load<u8>(arg0 + 0xF8) != 0) {
block_4:
            gabi::store<u8>(arg0 + 0xF8, (u8)(gabi::load<u8>(arg0 + 0xF8) - 1));
        }
    }
    if (gabi::load<u32>(arg0 + 0x108) != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x108) + 0x30) + 0x24));
    }
    gabi::call<void>(0xC0004EA0);
    gabi::store<s32>(arg0 + 0x104, 0);
    gabi::call<void>(0x025E1050, gabi::load<s32>(0x100B5F88u));
    gabi::store<s32>(arg0 + 0x104, 0x6D61696E);
    temp_r5 = gabi::load<s32>(0x100B51ACu);
    if (temp_r5 != 0) {
        gabi::store<s32>(0x100B51ACu, temp_r5 - 1);
        gabi::call<void>(0xC0005000, gabi::load<s32>(arg0 + 0xEC));
        gabi::call<void>(0xC0004EC8);
        return;
    }
    gabi::call<void>(0xC00051B0);
    temp_r3 = gabi::load<s32>(arg0 + 0xEC);
    gabi::store<s32>(arg0 + 0x33C, gabi::load<s32>(arg0 + 0x33C) + 1);
    gabi::call<void>(0xC0005000, temp_r3);
    gabi::call<void>(0xC0004EC8);
}

VERIFY(0x023849EC, func_023849EC);
