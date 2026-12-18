#include "paintsplash.h"

static void func_02251174(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02251174, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if (gabi::load<s32>(arg1 + 0x10) == 0) {
        gabi::call<void>(0x022503C0, arg0 + 0x28, arg1);
        gabi::call<void>(0x02250310, arg0 + 0x34, arg1);
        temp_r3 = gabi::load<s32>(arg1);
        if (temp_r3 != 0) {
            callRet0 = gabi::call<s32>(0x0225B5D8, temp_r3);
            if (!(gabi::load<u32>(callRet0 + 0x18) >> 0x15 & 1)) {
                callRet1 = gabi::call<s32>(0x0225A598, gabi::load<s32>(arg1));
                gabi::store<s8>(callRet1 + 0xE4, (s8)0);
            }
            callRet2 = gabi::call<s32>(0x0225B5D8, gabi::load<s32>(arg1));
            if (!(0x0E000010 & gabi::load<s32>(callRet2 + 0x30))) {
                callRet3 = gabi::call<s32>(0x0225A598, gabi::load<s32>(arg1));
                temp_r3_2 = (u32)gabi::call<s32>(0x021C888C, gabi::load<s32>(callRet3 + 0x98));
                gabi::store<s32>(temp_r3_2 + 0x84, (s32)(gabi::load<s32>(temp_r3_2 + 0x84) & 0xFFFFFFF8u));
                gabi::store<s32>(temp_r3_2 + 0x88, gabi::load<s32>(temp_r3_2 + 0x88) & 0x7FFFFFFF);
            }
        }
    }
}

VERIFY(0x02251174, func_02251174);
