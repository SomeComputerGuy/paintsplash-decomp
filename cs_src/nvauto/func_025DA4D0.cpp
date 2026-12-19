#include "paintsplash.h"
#include "Class_025DB338.h"

struct Frame_025DA4D0 {
    u8 sp8[0x4];
};

static void func_025DA4D0(Class_025DB338* arg0)
{
    PAINTSPLASH_FUNC(0x025DA4D0, void, arg0);
    gabi::Local<Frame_025DA4D0> frame;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r28;
    s32 var_r29;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x025DA3F8, gabi::ea(arg0));
    if (callRet0 != 0) {
        callRet1 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0xC0004708, callRet1 + 0x928);
        temp_r3 = (s32)arg0->field_0x30.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0x026F8158, temp_r3);
        }
        gabi::call<void>(0x026F574C, (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0) + 0x30);
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0) {
            var_r27 = 0; var_r29 = 0; var_r28 = 0x20;
loop_5:
            if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0) {
                gabi::call<void>(0x026FB6F4, gabi::load<s32>(gabi::ea(frame.get()->sp8)), ((s32)(var_r27 & 0x20 ? 0u : (u32)1 << (var_r27 & 0x1F))), 0, gabi::load<f32>((s32)arg0->field_0x14.get() + var_r29 + 0xE4));
            }
            var_r28 -= 1;
            var_r27 += 1;
            var_r29 += 4;
            if (var_r28 != 0) {
                goto loop_5;
            }
        }
        gabi::call<void>(0x026F5868, (s32)gabi::ea(frame.get()->sp8));
        callRet2 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0xC00047B0, callRet2 + 0x928);
        gabi::call<void>(0x025DA020, gabi::ea(arg0));
    }
}

VERIFY(0x025DA4D0, func_025DA4D0);
