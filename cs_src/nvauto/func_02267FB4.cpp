#include "paintsplash.h"

static void func_02267FB4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02267FB4, void, arg0, arg1);
    s32 callRet0;

    gabi::call<void>(0x02262260, arg0, 0);
    if (!(gabi::load<u32>(arg0 + 0x528) >> 0x1C & 1) && gabi::call<s32>(0x0225A580, arg0) != 0) {
        callRet0 = gabi::call<s32>(0x02252088, arg0 + 0x844, 0x800000);
        if (callRet0 != 0) {
            gabi::call<void>(0x022524A4, arg0 + 0x844, 0x800000, 0);
            gabi::call<void>(0x02263F40, arg0, 1);
        }
        gabi::call<s32>(0x02271240, arg0 + 0x67C);
        gabi::call<void>(0x0226E28C, gabi::load<s32>(arg0 + 0x940));
        gabi::store<s32>(arg0 + 0x538, (s32)(gabi::load<s32>(arg0 + 0x538) & 0xFFFFFFEFu));
        gabi::call<void>(0x02260238, arg0);
        gabi::call<void>(0x0225C970, arg0);
        gabi::call<void>(0x0225DF18, arg0);
        if (arg1 != 0 && (s32)gabi::load<u8>(arg1) != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x10C), arg0, arg1, 0, 0);
        }
        gabi::call<void>(0x0225A598, arg0);
        gabi::call<void>(0x021C7BCC, (s32)gabi::cpu->r[3]);
    }
}

VERIFY(0x02267FB4, func_02267FB4);
