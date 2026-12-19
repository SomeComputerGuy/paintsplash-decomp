#include "paintsplash.h"
#include "Class_0211B9C8.h"

struct Frame_0211B8E4 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static s32 func_0211B8E4(Class_0211B9C8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0211B8E4, s32, arg0, arg1, arg2);
    gabi::Local<Frame_0211B8E4> frame;
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02414A40, arg1);
    if (temp_r3 != 0) {
        if ((s32)gabi::load<u8>(temp_r3 + 0xA3) != 0) {
            return 1;
        }
        if ((s32)arg0->field_0x132.get() != 0 && arg2 == 0) {
            return 0;
        }
        gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x134);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4));
        temp_r31 = gabi::call<s32>(0x021197A8, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x134);
        return temp_r31;
    }
    return 0;
}

VERIFY(0x0211B8E4, func_0211B8E4);
