#include "paintsplash.h"

static void func_02666BD4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02666BD4, void, arg0, arg1, arg2);
    s16 temp_r3;
    s32 temp_r3_2;
    s32 callRet0;

    temp_r3 = gabi::call<s16>(0x0266AD8C, gabi::load<s32>(arg0), arg1, arg2);
    gabi::store<s16>(arg0 + 0x354, temp_r3);
    if (temp_r3 != -1) {
        temp_r3_2 = gabi::call<s32>(0x02666BB4, arg0, (s32)temp_r3);
        if (temp_r3_2 != 0) {
            callRet0 = gabi::call<s32>(0x0266A6FC, gabi::load<s32>(arg0), (s32)temp_r3);
            gabi::call<void>(0x02674F60, temp_r3_2, arg1 != gabi::load<s32>(callRet0));
        }
    }
}

VERIFY(0x02666BD4, func_02666BD4);
