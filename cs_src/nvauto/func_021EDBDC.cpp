#include "paintsplash.h"

static void func_021EDBDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021EDBDC, void, arg0);
    gabi::call<s32>(0x0274DF3C, arg0, 0xA);
    gabi::store<s32>(arg0 + 0xC, 0);
    gabi::store<s32>(arg0, 0);
    gabi::store<s16>(arg0 + 8, (s16)0);
    gabi::store<s8>(arg0 + 0xB, (s8)0);
    gabi::store<s8>(arg0 + 0xA, (s8)0);
    gabi::store<s32>(arg0 + 4, 0);
}

VERIFY(0x021EDBDC, func_021EDBDC);
