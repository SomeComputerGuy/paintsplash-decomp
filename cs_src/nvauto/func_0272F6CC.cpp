#include "paintsplash.h"

static void func_0272F6CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0272F6CC, void, arg0);
    gabi::call<void>(0x0272E7A0, arg0);
    gabi::store<s16>(arg0 + 0x218, (s16)0); gabi::store<s16>(arg0 + 0x21A, (s16)0);
    gabi::call<void>(0x0274DF3C, arg0 + 0x21C, 3);
    gabi::store<s16>(arg0 + 0x228, (s16)0); gabi::store<s16>(arg0 + 0x234, (s16)0); gabi::store<s32>(arg0 + 0x230, 0); gabi::store<s16>(arg0 + 0x22A, (s16)0); gabi::store<s32>(arg0 + 0x22C, 0);
    gabi::call<void>(0xC0004898, arg0 + 0x236, 0, 0x20);
    gabi::store<s16>(arg0 + 0x258, (s16)0); gabi::store<s32>(arg0 + 0x25C, 1); gabi::store<s16>(arg0 + 0x256, (s16)0);
}

VERIFY(0x0272F6CC, func_0272F6CC);
