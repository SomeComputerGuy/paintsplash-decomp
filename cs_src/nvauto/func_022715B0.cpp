#include "paintsplash.h"
#include "Class_022715B0.h"

struct Frame_022715B0 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_022715B0(Class_022715B0* arg0)
{
    PAINTSPLASH_FUNC(0x022715B0, void, arg0);
    gabi::Local<Frame_022715B0> frame;
    s32 temp_r3_2;
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;

    var_r29 = 0; var_r30 = 0x10;
    do {
        callRet0 = gabi::call<s32>(0x021C7648, (s32)arg0->field_0xF0.get(), var_r29);
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x021C7648, (s32)arg0->field_0xF0.get(), var_r29);
            temp_r3 = (u32)gabi::call<s32>(0x021C888C, callRet1);
            gabi::store<s32>(temp_r3 + 0x88, gabi::load<s32>(temp_r3 + 0x88) | 0x08000000);
        }
        var_r30 -= 1;
        var_r29 += 1;
    } while (var_r30 != 0);
    if ((s32)arg0->field_0x184.get() == 0) {
        temp_r3_2 = (s32)arg0->field_0xF0.get();
        temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xB4), temp_r3_2);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_3 + 0x9C));
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x025A5998, (s32)gabi::cpu->r[3], 0);
    }
}

VERIFY(0x022715B0, func_022715B0);
