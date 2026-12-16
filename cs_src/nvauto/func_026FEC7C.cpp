#include "paintsplash.h"

static void func_026FEC7C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026FEC7C, void, arg0, arg1, arg2);
    gabi::store<s32>(arg1 + 4, gabi::load<s32>(arg0 + 0x1F0));
    gabi::store<s32>(arg1 + 0x80, gabi::load<s32>(arg0 + 0x1EC));
    gabi::store<s32>(arg1 + 0x7C, gabi::load<s32>(arg2));
    if ((s32)gabi::load<u8>(arg0 + 0x1D0) == 0) {
        gabi::store<s8>(arg1 + 0x78, (s8)1);
        gabi::store<s32>(arg0 + 0x498, 0);
        return;
    }
    gabi::store<s32>(arg1 + 0x74, gabi::load<s32>(arg1 + 0x74) + 1);
    gabi::store<s32>(arg0 + 0x498, gabi::load<s32>(arg0 + 0x1D4));
}

VERIFY(0x026FEC7C, func_026FEC7C);
