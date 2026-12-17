#include "paintsplash.h"

static void func_0241EF00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0241EF00, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x42C) != 0) {
        gabi::store<u8>(arg0 + 0x42C, 0u);
        gabi::call<s32>(0x02631F64, arg0 + 0x2C8, 0x10045730, 0, 1, 1);
        gabi::call<s32>(0x02630994, arg0 + 0x2C8, 0x1004573C, 0x1004574C, 0);
        gabi::store<s32>(arg0 + 0x3AC, gabi::load<s32>(arg0 + 0x3AC) ^ 2);
    }
    gabi::store<s8>(arg0 + 0x280, (s8)0);
    gabi::store<s8>(arg0 + 0x28C, (s8)0);
    gabi::store<s8>(arg0 + 0x298, (s8)1);
    gabi::store<s8>(arg0 + 0x28B, (s8)1);
    gabi::call<s32>(0x02631A74, arg0 + 0x2C8);
    gabi::call<s32>(0x0242D910, arg0 + 0x18);
}

VERIFY(0x0241EF00, func_0241EF00);
