#include "paintsplash.h"

static void func_0215B30C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0215B30C, void, arg0, arg1, arg2, arg3);
    if ((gabi::load<s32>(arg0 + 0x530) | gabi::load<s32>(arg0 + 0x534)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x530) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x530)), arg1, arg2, arg3, (s32)gabi::load<u8>(arg0 + 0x54C));
        gabi::store<s32>(arg0 + 0x79C, 2);
    }
}

VERIFY(0x0215B30C, func_0215B30C);
