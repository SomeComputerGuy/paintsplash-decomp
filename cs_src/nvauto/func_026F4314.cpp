#include "paintsplash.h"

static s32 func_026F4314()
{
    PAINTSPLASH_FUNC(0x026F4314, s32);
    if (gabi::load<s32>(0x10187930u) == 0) {
        gabi::store<s32>(0x10187930u, 1);
        gabi::call<s32>(0x026F425C, 0x10187910);
    }
    return 0x10187910;
}

VERIFY(0x026F4314, func_026F4314);
