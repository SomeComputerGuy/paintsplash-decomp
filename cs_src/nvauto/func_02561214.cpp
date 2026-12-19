#include "paintsplash.h"
#include "Class_02561214.h"

struct Frame_02561214 {
    u8 sp8[0x8];
};

static void func_02561214(Class_02561214* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02561214, void, arg0, arg1);
    gabi::Local<Frame_02561214> frame;
    s32 temp_r31;
    s32 var_r0;
    s32 var_r11;

    var_r0 = (s32)arg0->field_0x4.get();
    var_r11 = var_r0; temp_r31 = (s32)arg0->field_0x8.get();
    if (var_r11 != 0) {
        var_r11 = temp_r31 - var_r0 >> 6;
    }
    if (var_r0 != 0) {
        var_r0 = (s32)arg0->field_0xC.get() - var_r0 >> 6;
    }
    if ((u32)var_r11 < (u32)var_r0) {
        if (temp_r31 != 0) {
            gabi::call<void>(0x020004B0, temp_r31, 0, 0);
            gabi::call<void>(0x020008C0, temp_r31, arg1, 0, -1);
            gabi::call<void>(0x020004B0, temp_r31 + 0x20, 0, 0);
            gabi::call<void>(0x020008C0, temp_r31 + 0x20, arg1 + 0x20, 0, -1);
        }
        arg0->field_0x8 = (s32)(temp_r31 + 0x40);
        return;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r31);
    gabi::call<void>(0x02561174, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x02561214, func_02561214);
