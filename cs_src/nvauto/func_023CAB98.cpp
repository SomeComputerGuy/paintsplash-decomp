#include "paintsplash.h"

static s32 func_023CAB98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023CAB98, s32, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    temp_r3 = gabi::load<u32>(arg0 + 8);
    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x3C), temp_r3);
    if (callRet0 != 0 && (s32)gabi::load<u8>(arg0 + 0xA9) == 0) {
        temp_r3_2 = gabi::load<u32>(arg0 + 8);
        callRet1 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x44), temp_r3_2);
        if (gabi::load<s32>(arg0) > callRet1) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x023CAB98, func_023CAB98);
