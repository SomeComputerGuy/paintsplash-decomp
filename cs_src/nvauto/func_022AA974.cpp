#include "paintsplash.h"
#include "Class_022A9200.h"

static void func_022AA974(Class_022A9200* arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022AA974, void, arg0, farg0);
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

    temp_r3 = arg0->field_0x0.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x44, farg0);
    if (temp_r3 != 0u && gabi::load<u32>(temp_r3 + 8) == arg0->field_0x4.get()) {
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3, farg0, farg0, farg0);
    }
    temp_r3_2 = arg0->field_0x8.get();
    if (temp_r3_2 != 0u && gabi::load<u32>(temp_r3_2 + 8) == arg0->field_0xC.get()) {
        temp_f1 = arg0->field_0x44.get();
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3_2, temp_f1, temp_f1, temp_f1);
    }
    temp_r3_3 = arg0->field_0x10.get();
    if (temp_r3_3 != 0u && gabi::load<u32>(temp_r3_3 + 8) == arg0->field_0x14.get()) {
        temp_f1_2 = arg0->field_0x44.get();
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3_3, temp_f1_2, temp_f1_2, temp_f1_2);
    }
    temp_r3_4 = arg0->field_0x18.get();
    if (temp_r3_4 != 0u && gabi::load<u32>(temp_r3_4 + 8) == arg0->field_0x1C.get()) {
        temp_f1_3 = arg0->field_0x44.get();
        gabi::call<s32>(0x0222B0FC, (s32)temp_r3_4, temp_f1_3, temp_f1_3, temp_f1_3);
    }
}

VERIFY(0x022AA974, func_022AA974);
