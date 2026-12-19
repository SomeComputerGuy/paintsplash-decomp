#include "paintsplash.h"
#include "Class_022A8478.h"
#include "g_globals.h"

struct Frame_022A8478 {
    u8 sp8[0x14];
};

static s32 func_022A8478(Class_022A8478* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A8478, s32, arg0, arg1);
    gabi::Local<Frame_022A8478> frame;
    f32 temp_f1;
    f32 temp_f3;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(arg0->field_0xC.get() + 0x84), gabi::ea(arg0));
    if (callRet0 == 0 && gabi::call<s32>(0x022A73D0, gabi::ea(arg0), arg1) != 0) {
        temp_f1 = g_1002D374.get(); temp_r30 = (s32)arg0->field_0x0.get();
        gabi::call<void>(0x0225BC58, temp_r30, temp_f1, g_1002D2E4.get(), temp_f1);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r30 + 0x974) + 0x10C), temp_r30, 0x1002D38C, 0, 0);
        gabi::call<void>(0x022642EC, temp_r30, 0, g_1002D2DC.get());
        gabi::call<void>(0x02326F7C, arg1, 9);
        callRet1 = gabi::call<s32>(0x022613F0, temp_r30);
        gabi::call<void>(0x0225CD1C, arg1, callRet1);
        callRet2 = gabi::call<s32>(0x0226D550, (s32)gabi::ea(frame.get()->sp8), temp_r30);
        gabi::call<void>(0x02267328, arg1, callRet2, 0x1002D380, 0, 0);
        temp_f3 = g_1002D2E8.get();
        gabi::call<void>(0x0225BC58, arg1, temp_f3, temp_f3, temp_f3);
        gabi::call<void>(0x0226494C, arg1, 7);
        gabi::call<void>(0x022A7A44, gabi::ea(arg0), 0x1002D378);
        return 1;
    }
    return 0;
}

VERIFY(0x022A8478, func_022A8478);
