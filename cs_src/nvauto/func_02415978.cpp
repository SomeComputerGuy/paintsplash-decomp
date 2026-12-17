#include "paintsplash.h"

static void func_02415978(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02415978, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x234, 0x10044060);
        gabi::call<s32>(0x02415944, arg0);
        gabi::call<s32>(0x0262FB98, arg0 + 0xF8, 2);
        gabi::call<s32>(0x0262FB98, arg0, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02415978, func_02415978);
