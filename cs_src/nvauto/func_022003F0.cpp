#include "paintsplash.h"
#include "Class_021F6BF4.h"

struct Frame_022003F0 {
    u8 sp8[0x8];
};

static s32 func_022003F0(Class_021F6BF4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022003F0, s32, arg0, arg1, arg2);
    gabi::Local<Frame_022003F0> frame;
    s32 temp_r11;
    s32 temp_r12;
    s32 var_r8;

    temp_r12 = gabi::load<s32>(arg1); temp_r11 = (s32)arg0->mTable.get();
    if (temp_r11 == 0 || (s32)arg0->field_0x8.get() - temp_r11 >> 2 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x021FFDD8, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->mTable.get();
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x021FFDD8, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->mTable.get() + (temp_r12 - temp_r11 >> 2) * 4;
    }
    return var_r8;
}

VERIFY(0x022003F0, func_022003F0);
