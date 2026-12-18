#include "paintsplash.h"

struct Frame_022A4198 {
    u8 sp8[0x8];
};

static void func_022A4198(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A4198, void, arg0, arg1);
    gabi::Local<Frame_022A4198> frame;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    gabi::store<f32>(gabi::ea(frame.get()->sp8), gabi::load<f32>(0x1002CA48u));
    callRet0 = gabi::call<s32>(0x022A4020, arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x022C53BC, arg1);
        if (callRet1 != 0) {
            gabi::call<void>(0x02262F08, arg1, gabi::fsubs_ppc(gabi::load<f32>(gabi::ea(frame.get()->sp8)), gabi::load<f32>(0x1002CA54u)));
            gabi::call<void>(0x022C4BC0, arg1, 1, 0, 0, 1);
            temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, arg1);
            gabi::store<s32>(temp_r3 + 0x18, gabi::load<s32>(temp_r3 + 0x18) | 0x10000);
        }
        gabi::call<void>(0x022C3BE4, arg1, 0, 1);
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, arg1);
        gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(temp_r3_2 + 0x18) | 0x20000);
        gabi::call<void>(0x02262F08, arg1, gabi::load<f32>(gabi::ea(frame.get()->sp8)));
        gabi::call<void>(0x022A4190, arg0, 1);
    }
}

VERIFY(0x022A4198, func_022A4198);
