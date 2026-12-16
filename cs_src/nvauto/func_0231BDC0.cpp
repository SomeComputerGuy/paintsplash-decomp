#include "paintsplash.h"

static void func_0231BDC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231BDC0, void, arg0);
    gabi::store<s8>(gabi::call<s32>(0x0225A598, arg0) + 0xE4, (s8)1);
    gabi::store<s32>(arg0 + 0xA60, 0);
    gabi::store<s32>(arg0 + 0x520, (s32)(gabi::load<s32>(arg0 + 0x520) & 0xFFFFFF7Fu));
    gabi::call<s32>(0x0231B9D8, arg0, 2);
    gabi::store<s8>(arg0 + 0xA64, (s8)0);
}

VERIFY(0x0231BDC0, func_0231BDC0);
