#include "paintsplash.h"

static void func_024033A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024033A4, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x10) == 0) {
        gabi::call<void>(0x02403398, arg0);
        gabi::call<void>(0xC0004E58, (s32)gabi::cpu->r[3], (s32)gabi::cpu->r[4]);
        gabi::store<u8>(arg0 + 0x10, 1u);
    }
}

VERIFY(0x024033A4, func_024033A4);
