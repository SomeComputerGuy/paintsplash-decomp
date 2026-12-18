#include "paintsplash.h"

static void func_02265F6C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02265F6C, void, arg0, arg1);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 callRet0;

    callRet0 = gabi::call<u32>(0x02265F44, arg0);
    if (callRet0 != (u32)arg1) {
        if (arg1 != 0) {
            gabi::call<void>(0x02265ED0, arg0);
            gabi::call<void>(0x02265EA4, arg0, 0);
            temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
            gabi::store<s32>(temp_r3 + 0x20, gabi::load<s32>(temp_r3 + 0x20) | 0x40000000);
            gabi::store<s32>(arg0 + 0x4EC, (s32)(gabi::load<s32>(arg0 + 0x4EC) & 0xFDFFFFFFu));
            gabi::call<void>(0x0225D560, arg0);
            gabi::call<void>(0x0225D57C, arg0);
            gabi::call<void>(0x0225C970, arg0);
            return;
        }
        gabi::call<void>(0x02265EA4, arg0, 1);
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, arg0);
        gabi::store<s32>(temp_r3_2 + 0x20, (s32)(gabi::load<s32>(temp_r3_2 + 0x20) & 0xBFFFFFFFu));
        gabi::call<void>(0x0225D57C, arg0);
        gabi::call<void>(0x0225C970, arg0);
    }
}

VERIFY(0x02265F6C, func_02265F6C);
