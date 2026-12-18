#include "paintsplash.h"

static void func_02125CB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02125CB8, void, arg0);
    u32 temp_r11;

    if ((s32)gabi::load<u8>(arg0 + 9) != 0) {
        temp_r11 = gabi::load<u32>(arg0 + 0x14);
        if ((s32)gabi::load<u8>(temp_r11 + 0x36) == 0) {
            gabi::call<void>(0x022302F0, gabi::load<s32>(0x100B5F28u));
            gabi::call<void>(0x0237A8FC, gabi::load<s32>(arg0 + 0x1C));
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x24) + 0x180, 0);
            gabi::call<void>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 0x24));
            gabi::call<void>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x1C));
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x354) + 0x180, 0);
            gabi::call<void>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 0x354));
            gabi::call<void>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x34C));
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x684) + 0x180, 0);
            gabi::call<void>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 0x684));
            gabi::call<void>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x67C));
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x9B4) + 0x180, 0);
            gabi::call<void>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 0x9B4));
            gabi::call<void>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x9AC));
            gabi::store<s8>(arg0 + 0xD0A, (s8)0); gabi::store<s8>(arg0 + 0xCF8, (s8)0); gabi::store<s8>(arg0 + 0xD09, (s8)0);
            gabi::store<f32>(arg0 + 0xD0C, gabi::load<f32>(0x10016B70u));
            return;
        }
        if ((s32)gabi::load<u8>(temp_r11 + 0x36) != 0 && (s32)gabi::load<u8>(temp_r11 + 0x37) == 0) {
            gabi::call<void>(0x0235D460, gabi::load<s32>(gabi::load<u32>(arg0 + 0x24) + 0x1BC), 2);
        }
        gabi::store<s32>(arg0 + 0x67C, gabi::load<s32>(arg0 + 0xCE8));
        gabi::store<u32>(arg0 + 0x24, gabi::load<u32>(arg0 + 0xCDC));
        gabi::store<u32>(arg0 + 0x684, gabi::load<u32>(arg0 + 0xCEC));
        gabi::store<s32>(arg0 + 0x34C, gabi::load<s32>(arg0 + 0xCE0));
        gabi::store<s32>(arg0 + 0x1C, gabi::load<s32>(arg0 + 0xCD8));
        gabi::store<u32>(arg0 + 0x354, gabi::load<u32>(arg0 + 0xCE4));
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x9B4) + 0x180, 0);
        gabi::call<void>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 0x9B4));
        gabi::call<void>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x9AC));
        gabi::store<s8>(arg0 + 0xD0A, (s8)0); gabi::store<s8>(arg0 + 0xCF8, (s8)0); gabi::store<s8>(arg0 + 0xD09, (s8)0);
        gabi::store<f32>(arg0 + 0xD0C, gabi::load<f32>(0x10016B70u));
    }
}

VERIFY(0x02125CB8, func_02125CB8);
