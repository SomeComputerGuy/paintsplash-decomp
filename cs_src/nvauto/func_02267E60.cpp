#include "paintsplash.h"

static void func_02267E60(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02267E60, void, arg0, arg1, arg2, arg3);
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if (!(gabi::load<u32>(arg0 + 0x528) >> 0x1C & 1) && gabi::call<s32>(0x0225A580, arg0) == 0) {
        if (arg3 == 0) {
            callRet0 = gabi::call<s32>(0x022647B4, arg0);
            if (callRet0 != 0) {
                gabi::call<void>(0x02263F40, arg0, 1);
                callRet1 = gabi::call<s32>(0x0225C8F0, arg0);
                if (callRet1 != 0) {
                    goto block_8;
                }
            } else {
                gabi::call<void>(0x02264EF8, arg0, 1);
                goto block_7;
            }
        } else {
block_7:
            callRet2 = gabi::call<s32>(0x0225C8F0, arg0);
            if (callRet2 != 0) {
block_8:
                gabi::call<void>(0x02267E18, arg0);
            }
        }
        if (arg1 != 0 && (s32)gabi::load<u8>(arg1) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x10C), arg0, arg1, 0, 1);
        }
        temp_r31 = gabi::call<s32>(0x0225A598, arg0);
        gabi::store<s32>(arg0 + 0x538, gabi::load<s32>(arg0 + 0x538) | 0x10);
        gabi::call<void>(0x02260238, arg0);
        gabi::call<void>(0x0225DF18, arg0);
        gabi::call<void>(0x021C7C48, temp_r31);
        callRet3 = gabi::call<s32>(0x0226E314, gabi::load<s32>(arg0 + 0x940));
        gabi::call<void>(0x02258574, temp_r31, callRet3);
        gabi::call<void>(0x0226E1DC, gabi::load<s32>(arg0 + 0x940), temp_r31, arg2);
        gabi::call<void>(0x0225C970, arg0);
        gabi::call<void>(0x0225DF18, arg0);
    }
}

VERIFY(0x02267E60, func_02267E60);
