#include "paintsplash.h"

static void func_026DD628(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026DD628, void, arg0);
    if (gabi::load<s32>(0x100D2600u) == 0) {
        gabi::store<s32>(0x100D2600u, 1);
        gabi::call<s32>(0x026DABF0, 0x100D1D10);
        gabi::call<s32>(0x0274626C, 0x100CE4EC);
    }
    gabi::call<s32>(0x026DD474, 0x100D1D10, arg0);
}

VERIFY(0x026DD628, func_026DD628);
