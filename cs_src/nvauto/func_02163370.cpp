#include "paintsplash.h"

static void func_02163370(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02163370, void, arg0, arg1);
    if (gabi::load<s32>(arg0 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x38) != 0 && gabi::load<u8>(arg0 + 0x5820) != (u32)arg1) {
        gabi::call<void>(0x02161610, arg0);
    }
    if (arg1 == 0) {
        gabi::call<void>(0x0215FB88, arg0);
        return;
    }
    gabi::call<void>(0x0215FD40, arg0);
}

VERIFY(0x02163370, func_02163370);
