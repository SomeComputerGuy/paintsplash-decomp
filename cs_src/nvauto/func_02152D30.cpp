#include "paintsplash.h"

static void func_02152D30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02152D30, void, arg0);
    u32 temp_r0;
    u32 temp_r9;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        temp_r9 = gabi::load<u32>(arg0 + 0x468);
        if (temp_r9 != 1) {
            if (temp_r9 != 2) {
                callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
                if (callRet0 != 0) {
                    goto block_9;
                }
            } else {
                callRet1 = gabi::call<s32>(0x02152A80, arg0);
                if (callRet1 != 0) {
                    gabi::store<u32>(arg0 + 0x468, 3u);
                }
                goto block_8;
            }
        } else {
            gabi::call<void>(0x02152948, arg0);
            gabi::store<u32>(arg0 + 0x468, 2u);
block_8:
            callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
            if (callRet2 != 0) {
block_9:
                temp_r0 = gabi::load<u32>(arg0 + 0x46C);
                if (temp_r0 >= 1) {
                    if (temp_r0 != 1) {
                        if (temp_r0 != 2) {
                            gabi::call<void>(0x02133EEC, arg0);
                            gabi::call<void>(0x02133218, arg0, 0, 0, 0);
                            return;
                        }
                        gabi::call<void>(0x02152CD0, arg0);
                        gabi::call<void>(0x02133EEC, arg0);
                        gabi::call<void>(0x02133218, arg0, 0, 0, 0);
                    } else {
                        gabi::call<void>(0x02152C38, arg0);
                        gabi::call<void>(0x02133EEC, arg0);
                        gabi::call<void>(0x02133218, arg0, 0, 0, 0);
                    }
                } else {
                    gabi::call<void>(0x02152C2C, arg0);
                    gabi::call<void>(0x02133EEC, arg0);
                    gabi::call<void>(0x02133218, arg0, 0, 0, 0);
                }
            }
        }
    }
}

VERIFY(0x02152D30, func_02152D30);
