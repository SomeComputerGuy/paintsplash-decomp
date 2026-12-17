#include "paintsplash.h"

static void func_024412FC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024412FC, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x34, 0x100482D0);
        gabi::call<s32>(0x022B57BC, gabi::load<s32>(0x100B5EECu));
        gabi::call<s32>(0x025A2444, gabi::load<f32>(0x10048238u));
        gabi::call<s32>(0x025E05A0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x02414164, arg0);
        }
    }
}

VERIFY(0x024412FC, func_024412FC);
