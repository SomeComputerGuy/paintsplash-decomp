#include "paintsplash.h"

static void func_0216A910(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216A910, void, arg0);
    s32 temp_r3;

    gabi::call<s32>(0x021302F0, arg0 + 8);
    gabi::call<s32>(0x0216A8C0, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x471) != 0) {
        temp_r3 = gabi::call<s32>(0x02169084, 0, gabi::load<s32>(arg0 + 0x14));
        gabi::store<s32>(arg0 + 0x448, temp_r3);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x3C));
    }
    gabi::store<s8>(arg0 + 0x470, (s8)0);
    gabi::store<s8>(arg0 + 0x46F, (s8)0);
    gabi::store<s8>(arg0 + 0x46C, (s8)0);
    gabi::store<s8>(arg0 + 0x46E, (s8)0);
    gabi::store<s32>(arg0 + 0x450, 0);
    gabi::store<s32>(arg0 + 0x454, 0);
    gabi::store<s32>(arg0 + 0x458, 0);
    gabi::store<s32>(arg0 + 0x45C, 0);
    gabi::store<s32>(arg0 + 0x460, 0);
    gabi::store<s32>(arg0 + 0x464, 0);
    gabi::store<s8>(arg0 + 0x46D, (s8)0);
}

VERIFY(0x0216A910, func_0216A910);
