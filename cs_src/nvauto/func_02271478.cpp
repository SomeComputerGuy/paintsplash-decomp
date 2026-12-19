#include "paintsplash.h"
#include "Class_02271478.h"

struct Frame_02271478 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02271478(Class_02271478* arg0)
{
    PAINTSPLASH_FUNC(0x02271478, void, arg0);
    gabi::Local<Frame_02271478> frame;
    f32 temp_f31;
    s32 temp_r30;
    s32 temp_r3_2;
    s32 var_r30;
    s32 var_r31;
    u32 temp_r3;
    u32 temp_r3_3;
    s32 callRet0;
    s32 callRet1;

    var_r30 = 0; var_r31 = 0x10;
    do {
        callRet0 = gabi::call<s32>(0x021C7648, (s32)arg0->field_0xF0.get(), var_r30);
        if (callRet0 != 0) {
            callRet1 = gabi::call<s32>(0x021C7648, (s32)arg0->field_0xF0.get(), var_r30);
            temp_r3 = (u32)gabi::call<s32>(0x021C888C, callRet1);
            gabi::store<s32>(temp_r3 + 0x88, (s32)(gabi::load<s32>(temp_r3 + 0x88) & 0xF7FFFFFFu));
        }
        var_r31 -= 1;
        var_r30 += 1;
    } while (var_r31 != 0);
    if ((s32)arg0->field_0x184.get() == 0 && gabi::call<s32>(0x021C7688, (s32)arg0->field_0xF0.get(), 0) != 0) {
        temp_f31 = gabi::call<f32>(0x021C7A10, (s32)arg0->field_0xF0.get(), 0);
        temp_r30 = gabi::call<s32>(0x021C7A94, (s32)arg0->field_0xF0.get(), 0);
        temp_r3_2 = (s32)arg0->field_0xF0.get();
        temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xB4), temp_r3_2, 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_3 + 0x9C));
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x025A812C, (s32)gabi::cpu->r[3], (s32)temp_r3_3, temp_r30, 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3_3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3_3 + 0x9C));
        gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x025A89C0, (s32)gabi::cpu->r[3], 0, temp_f31);
    }
}

VERIFY(0x02271478, func_02271478);
