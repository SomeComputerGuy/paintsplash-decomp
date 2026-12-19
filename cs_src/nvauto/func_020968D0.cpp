#include "paintsplash.h"

static void func_020968D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020968D0, void, arg0, arg1, arg2, arg3);
    if (gabi::load<s32>(arg1) != 9 || gabi::load<s32>(arg1 + 0x1C) != 0) {
        gabi::store<s8>(arg2, (s8)0);
    }
    if (gabi::load<s32>(arg1) == 7) {
        gabi::call<void>(0x02096A88, arg0, arg1, 1, arg2, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0xA) {
        gabi::call<void>(0x02090B78, arg0, arg1, arg2, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0xB) {
        gabi::call<void>(0x02091B08, arg0, arg1, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0xC) {
        gabi::call<void>(0x02092810, arg0, arg1, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0x19) {
        gabi::call<void>(0x020933D4, arg0, arg1, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 9) {
        gabi::call<void>(0x020914C4, arg0, arg1, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0x17) {
        gabi::call<void>(0x02093F28, arg0, arg1, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0x18) {
        gabi::call<void>(0x02094038, arg0, arg1, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0x1C) {
        gabi::call<void>(0x020942D0, arg0, arg1, arg2, arg3);
        return;
    }
    if (gabi::load<s32>(arg1) == 0xD) {
        gabi::call<void>(0x02095758, arg0, arg1, arg3);
        gabi::store<s8>(arg2, (s8)1);
    }
}

VERIFY(0x020968D0, func_020968D0);
