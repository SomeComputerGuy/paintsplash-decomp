#include "paintsplash.h"

static s32 func_02648584(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02648584, s32, arg0);
    s32 temp_r27;
    s32 temp_r31;
    s32 callRet0;
    u32 callRet1;
    u32 callRet2;
    s32 callRet3;
    u32 callRet4;

    callRet0 = gabi::call<s32>(0x026483DC, arg0);
    if (callRet0 != 0) {
        temp_r27 = gabi::load<s32>(0x100B615Cu);
        callRet1 = gabi::call<u32>(0x0222167C, gabi::load<s32>(0x100B5F58u), temp_r27);
        gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), temp_r27, (s32)(callRet1 + 1));
        callRet2 = gabi::call<u32>(0x0222167C, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B615Cu));
        if (callRet2 <= 2) {
            gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B6160u), 0);
            gabi::store<s32>(0x100B6158u, 0);
            return 1;
        }
    }
    if ((s32)gabi::load<u8>(arg0 + 0x18) == 0) {
        gabi::call<void>(0x02642318, 0);
        callRet3 = gabi::call<s32>(0x026423BC, (s32)gabi::cpu->r[3]);
        if (callRet3 > 0) {
            temp_r31 = gabi::load<s32>(0x100B6160u);
            callRet4 = gabi::call<u32>(0x0222167C, gabi::load<s32>(0x100B5F58u), temp_r31);
            gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), temp_r31, (s32)(callRet4 + 1));
        }
    }
    gabi::call<void>(0x022216C4, gabi::load<s32>(0x100B5F58u), gabi::load<s32>(0x100B615Cu), 0);
    return 0;
}

VERIFY(0x02648584, func_02648584);
