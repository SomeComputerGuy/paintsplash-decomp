#include "paintsplash.h"

static void func_02640498(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02640498, void, arg0, arg1);
    s32 temp_r29;
    s32 callRet0;
    s32 callRet1;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x34, 0x10093580);
        gabi::call<void>(0x0263FF98, arg0, -1, 4);
        gabi::call<void>(0x026403C4, arg0, -1);
        gabi::call<void>(0x02660FEC, gabi::load<s32>(arg0));
        gabi::call<void>(0x021C7648, (s32)gabi::cpu->r[3], 0);
        callRet0 = gabi::call<s32>(0x021C888C, (s32)gabi::cpu->r[3]);
        temp_r29 = gabi::load<s32>(callRet0 + 0x7C);
        gabi::call<void>(0x02387CDC, temp_r29, gabi::load<s32>(arg0 + 0x28));
        gabi::store<s32>(arg0 + 0x28, 0);
        gabi::call<void>(0x02387CDC, temp_r29, gabi::load<s32>(arg0 + 0x2C));
        gabi::store<s32>(arg0 + 0x2C, 0);
        gabi::call<void>(0x02660FEC, gabi::load<s32>(arg0));
        gabi::call<void>(0x021C7648, (s32)gabi::cpu->r[3], 1);
        callRet1 = gabi::call<s32>(0x021C888C, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02387CDC, gabi::load<s32>(callRet1 + 0x7C), gabi::load<s32>(arg0 + 0x30));
        gabi::store<s32>(arg0 + 0x30, 0);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02640498, func_02640498);
