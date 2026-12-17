#include "paintsplash.h"

static void func_02167B78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02167B78, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        gabi::call<s32>(0x02167944, arg0);
        gabi::store<s32>(arg0 + 0x18, 0);
        gabi::store<s32>(arg0 + 0x28, 0);
        gabi::store<s32>(arg0 + 0x2C, 0);
        gabi::store<s8>(arg0 + 0xC6, (s8)0);
        gabi::store<s32>(arg0 + 0x30, 0);
        gabi::store<s32>(arg0 + 0x1C, 0);
        gabi::store<s32>(arg0 + 0x14, 0);
        gabi::store<s32>(arg0 + 0x34, 0);
        gabi::store<s8>(arg0 + 0x44, (s8)0);
        gabi::store<s32>(arg0 + 0x38, 7);
        gabi::store<s32>(arg0 + 0x10, 0);
        gabi::store<s32>(arg0 + 0x40, 0);
        gabi::store<s8>(arg0 + 0xC4, (s8)0);
        gabi::store<s8>(arg0 + 0xC5, (s8)0);
        gabi::store<s32>(arg0 + 0x20, 0);
        gabi::call<s32>(0x02130294, arg0);
    }
}

VERIFY(0x02167B78, func_02167B78);
