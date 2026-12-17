#include "paintsplash.h"

static void func_02154574(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02154574, void, arg0, arg1, arg2);
    if ((gabi::load<s32>(arg0 + 0x1F8) | gabi::load<s32>(arg0 + 0x1FC)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x1F8) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x1F8)), arg1, arg2, 0, 0);
        gabi::store<s32>(arg0 + 0xBD0, 2);
    }
}

VERIFY(0x02154574, func_02154574);
