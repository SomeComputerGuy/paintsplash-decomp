#include "paintsplash.h"

static void func_02317314(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317314, void, arg0);
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r12 = gabi::load<u32>(arg0 + 0x1014);
    if (temp_r12 >= 1) {
        if (temp_r12 != 1) {
            return;
        }
        gabi::call<void>(0x02317234, arg0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x2C), arg0);
        gabi::call<void>(0x02260490, arg0);
        return;
    }
    gabi::call<void>(0x02314B9C, arg0);
    gabi::call<void>(0x02314C04, arg0);
    gabi::call<void>(0x022674BC, arg0);
    gabi::call<void>(0x02267880, arg0);
    gabi::call<void>(0x0225F9C4, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x9B8) != 0) {
        gabi::call<void>(0x02313CB0, arg0 + 0xA00, gabi::load<s32>(arg0 + 0x9C0));
        gabi::call<void>(0x02314CAC, arg0);
        gabi::call<void>(0x02314F18, arg0);
        gabi::call<void>(0x0225FA54, arg0);
        gabi::call<void>(0x023156E0, arg0);
        gabi::call<void>(0x02315758, arg0);
        gabi::call<void>(0x023161B4, arg0);
        gabi::call<void>(0x02316220, arg0);
        gabi::call<void>(0x023164F0, arg0);
        gabi::call<void>(0x02316788, arg0);
        gabi::call<void>(0x02316F00, arg0);
        gabi::call<void>(0x02317128, arg0);
        gabi::call<void>(0x0224BB88, arg0 + 0xD38, arg0);
        callRet0 = gabi::call<s32>(0x02314D50, arg0, 1);
        if (callRet0 != 0) {
            goto block_7;
        }
        goto block_8;
    }
    gabi::call<void>(0x02313CB0, arg0 + 0xA00, gabi::load<s32>(arg0 + 0x9BC));
    gabi::call<void>(0x02314CAC, arg0);
    gabi::call<void>(0x02314F18, arg0);
    gabi::call<void>(0x0225FA54, arg0);
    gabi::call<void>(0x023156E0, arg0);
    gabi::call<void>(0x02315758, arg0);
    gabi::call<void>(0x023161B4, arg0);
    gabi::call<void>(0x02316220, arg0);
    gabi::call<void>(0x023164F0, arg0);
    gabi::call<void>(0x02316788, arg0);
    gabi::call<void>(0x02316F00, arg0);
    gabi::call<void>(0x02317128, arg0);
    gabi::call<void>(0x0224BB88, arg0 + 0xD38, arg0);
    callRet1 = gabi::call<s32>(0x02314D50, arg0, 1);
    if (callRet1 != 0) {
block_7:
        if ((s32)gabi::load<u8>(arg0 + 0x102D) != 0) {
            goto block_8;
        }
    } else {
block_8:
        callRet2 = gabi::call<s32>(0x02314B90, arg0);
        if (callRet2 != 0) {
            gabi::call<void>(0x0226195C, arg0, gabi::load<f32>(0x10036F44u));
        }
    }
    gabi::call<void>(0x022623D4, arg0, gabi::load<f32>(0x10036F44u));
}

VERIFY(0x02317314, func_02317314);
