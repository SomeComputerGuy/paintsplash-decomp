#include "paintsplash.h"

struct Frame_022A2844 {
    u8 sp8[0x14];
};

static s32 func_022A2844(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A2844, s32, arg0, arg1);
    gabi::Local<Frame_022A2844> frame;
    u32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022A7434, arg0, arg1);
    if (callRet0 != 0) {
        gabi::call<void>(0x022A24F4, arg0 + 0xA8, arg1);
        gabi::call<void>(0x02266D68, arg1);
        temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg1);
        gabi::store<s32>(temp_r3 + 0x18, (s32)(gabi::load<s32>(temp_r3 + 0x18) & 0xFFF7FFFFu));
        gabi::call<void>(0x023225C4, arg1, 0x20, 0);
        gabi::call<void>(0x022A25EC, arg0 + 0x100);
        gabi::call<void>(0x022A2674, arg0 + 0x278);
        gabi::call<void>(0x022A2734, arg0 + 0x38, gabi::load<s32>(arg0));
        gabi::call<void>(0x022A07C0, arg0 + 0x2A8, 0);
        gabi::call<void>(0x022639BC, arg1, 0);
        gabi::store<s8>(arg0 + 0x21, (s8)0);
        gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F04u), 0);
        gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x022DE970, (s32)gabi::cpu->r[3], 0);
        gabi::call<void>(0x022C7118, gabi::load<s32>(0x100B5F18u), 0);
        gabi::call<void>(0x0229D45C, arg0, 0, arg1);
        return 1;
    }
    return 0;
}

VERIFY(0x022A2844, func_022A2844);
