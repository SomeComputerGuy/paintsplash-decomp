#include "paintsplash.h"
#include "Class_02000F20.h"

struct Frame_02000F20 {
    u8 sp8[0x24];
};

static void func_02000F20(Class_02000F20* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02000F20, void, arg0, arg1);
    gabi::Local<Frame_02000F20> frame;
    s32 temp_r11;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r8;
    s32 var_r12;
    s32 var_r31;
    u32 temp_r0;

    var_r31 = arg1; temp_r8 = (s32)arg0->field_0x40.get();
    if (!(temp_r8 & 2)) {
        var_r12 = gabi::load<s32>(arg0->field_0x20.get());
        if (var_r12 != 0) {
            temp_r0 = arg0->field_0x3C.get(); temp_r30 = gabi::load<s32>(arg0->field_0x10.get());
            if (temp_r0 > (u32)var_r12) {
                var_r12 = (s32)temp_r0;
            }
            temp_r29 = var_r12 - temp_r30;
            gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 0, 0);
            gabi::call<void>(0x020009DC, (s32)gabi::ea(frame.get()->sp8), temp_r30, temp_r29);
            if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x20)), var_r31 == 0 == 0)) {
                gabi::call<void>(0x020004B0, var_r31, 0, 0);
                gabi::call<void>(0x020008C0, var_r31, (s32)gabi::ea(frame.get()->sp8), 0, -1);
            }
            gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 1, 0);
            return;
        }
    }
    if (!(temp_r8 & 4)) {
        temp_r11 = gabi::load<s32>(arg0->field_0x1C.get());
        if (temp_r11 != 0) {
            temp_r29_2 = gabi::load<s32>(arg0->field_0xC.get());
            temp_r30_2 = temp_r11 + gabi::load<s32>(arg0->field_0x2C.get()) - temp_r29_2;
            gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 0, 0);
            gabi::call<void>(0x020009DC, (s32)gabi::ea(frame.get()->sp8), temp_r29_2, temp_r30_2);
            if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x20)), var_r31 == 0 == 0)) {
                gabi::call<void>(0x020004B0, var_r31, 0, 0);
                gabi::call<void>(0x020008C0, var_r31, (s32)gabi::ea(frame.get()->sp8), 0, -1);
            }
            gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 1, 0);
            return;
        }
    }
    gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 0, 0);
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x20)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x020004B0, var_r31, 0, 0);
        gabi::call<void>(0x020008C0, var_r31, (s32)gabi::ea(frame.get()->sp8), 0, -1);
    }
    gabi::call<void>(0x020004B0, (s32)gabi::ea(frame.get()->sp8), 1, 0);
}

VERIFY(0x02000F20, func_02000F20);
