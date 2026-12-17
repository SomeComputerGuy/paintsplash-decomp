#include "paintsplash.h"

static void func_02438374(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02438374, void, arg0);
    gabi::call<s32>(0x02437EF4, arg0, 1, 1);
    gabi::call<s32>(0x02437EF4, arg0, 2, 2);
    gabi::call<s32>(0x02437EF4, arg0, 0xD, 3);
    gabi::call<s32>(0x02437EF4, arg0, 3, 4);
    gabi::call<s32>(0x02437EF4, arg0, 4, 5);
    gabi::call<s32>(0x02437EF4, arg0, 5, 6);
    gabi::call<s32>(0x02437EF4, arg0, 6, 7);
    gabi::call<s32>(0x02437EF4, arg0, 9, 0xB);
    gabi::call<s32>(0x02437EF4, arg0, 8, 0xA);
    gabi::call<s32>(0x02437EF4, arg0, 0x1E, 8);
}

VERIFY(0x02438374, func_02438374);
