#include "paintsplash.h"

static void func_02601FE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02601FE4, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x5C4) == 0) {
        gabi::store<s32>(arg0, gabi::call<s32>(0x0262E8A4, gabi::load<s32>(0x100B5F74u), 0x1008D018, 0));
        gabi::call<s32>(0x0260AC94, arg0 + 8);
        gabi::call<s32>(0x026099F0, arg0 + 0x340);
        gabi::call<s32>(0x02601400, arg0 + 0x388);
        gabi::store<s32>(arg0 + 0x5C0, 0);
        gabi::store<u8>(arg0 + 0x5C4, 1u);
    }
}

VERIFY(0x02601FE4, func_02601FE4);
