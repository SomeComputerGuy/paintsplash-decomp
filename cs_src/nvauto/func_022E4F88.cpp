#include "paintsplash.h"
#include "g_globals.h"

static void func_022E4F88()
{
    PAINTSPLASH_FUNC(0x022E4F88, void);
    s32 temp_r31;

    temp_r31 = (s32)g_100B507C.get();
    if (temp_r31 != 0) {
        gabi::call<void>(0x0225490C, temp_r31 + 0x434, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x408, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x3DC, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x3B0, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x384, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x358, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x32C, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x2FC, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x2CC, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x29C, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x26C, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x240, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x214, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x1E8, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x1BC, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x190, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x164, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x138, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x10C, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0xE0, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0xB4, 0);
        gabi::call<void>(0x0225490C, temp_r31 + 0x88, 0);
        gabi::call<void>(0x022E1F0C, temp_r31 + 0x5C, 2);
        gabi::call<void>(0x0241406C, temp_r31);
        g_100B507C = 0;
    }
}

VERIFY(0x022E4F88, func_022E4F88);
