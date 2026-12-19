#include "paintsplash.h"
#include "Class_02644A24.h"

struct Frame_0264CF88 {
    u8 sp8[0x8];
};

static s32 func_0264CF88(Class_02644A24* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0264CF88, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0264CF88> frame;
    s32 temp_r11;
    s32 temp_r12;
    s32 var_r8;

    temp_r12 = gabi::load<s32>(arg1); temp_r11 = (s32)arg0->mLow0x4.get();
    if (temp_r11 == 0 || (s32)arg0->mHigh0x8.get() - temp_r11 >> 3 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x0264CB0C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->mLow0x4.get();
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
        gabi::call<void>(0x0264CB0C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r8 = (s32)arg0->mLow0x4.get() + (temp_r12 - temp_r11 >> 3) * 8;
    }
    return var_r8;
}

VERIFY(0x0264CF88, func_0264CF88);
