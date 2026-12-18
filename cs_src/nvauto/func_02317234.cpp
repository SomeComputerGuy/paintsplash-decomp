#include "paintsplash.h"

static void func_02317234(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317234, void, arg0);
    u32 var_r7;
    u32 var_r8;
    u8 temp_r0;
    u8 temp_r10;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    if (gabi::load<s32>(arg0 + 0x1014) == 1) {
        gabi::call<void>(0x02314DB0, arg0);
        callRet0 = gabi::call<s32>(0x02313D94, (s32)gabi::cpu->r[3]);
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x02114D74, arg0 + 0xFF0);
            if (callRet1 == 0) {
                gabi::call<void>(0x02316E10, arg0, 5, 1, 0);
                return;
            }
            gabi::call<void>(0x02314DB0, arg0);
            callRet2 = gabi::call<s32>(0x02313D94, (s32)gabi::cpu->r[3]);
            if (callRet2 == 0) {
                goto block_5;
            }
        } else {
block_5:
            callRet3 = gabi::call<s32>(0x02114D74, arg0 + 0xFF0);
            if (callRet3 != 0) {
                callRet4 = gabi::call<s32>(0x023171D8, arg0);
                var_r7 = (u32)(callRet4 - 1); var_r8 = (u32)(gabi::load<s32>(0x100B50C0u) - 1);
loop_7:
                var_r7 += 1;
                temp_r0 = gabi::load<u8>(var_r7);
                var_r8 += 1;
                temp_r10 = gabi::load<u8>(var_r8);
                if (temp_r0 == temp_r10) {
                    if (temp_r0 != 0) {
                        goto loop_7;
                    }
                }
                if (temp_r0 - temp_r10 == 0) {
                    gabi::call<void>(0x0231407C, arg0);
                }
            }
        }
    }
}

VERIFY(0x02317234, func_02317234);
