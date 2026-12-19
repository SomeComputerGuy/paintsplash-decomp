#include "paintsplash.h"
#include "g_globals.h"

static s32 func_026F4314()
{
    PAINTSPLASH_FUNC(0x026F4314, s32);
    if ((s32)g_10187930.get() == 0) {
        g_10187930 = 1;
        gabi::call<s32>(0x026F425C, 0x10187910);
    }
    return 0x10187910;
}

VERIFY(0x026F4314, func_026F4314);
