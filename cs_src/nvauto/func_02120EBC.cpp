#include "paintsplash.h"

struct Frame_02120EBC {
    u8 sp8[0x10];
};

static s32 func_02120EBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02120EBC, s32, arg0);
    gabi::Local<Frame_02120EBC> frame;
    s32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 9) == 0 || (gabi::call<void>(0x0212EB84, gabi::load<s32>(arg0 + 0x14), (s32)gabi::ea(frame.get()->sp8)), gabi::call<void>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)), (temp_r3 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3])), gabi::call<s32>(0x021B69FC, temp_r3) == 0 != 0) || gabi::call<s32>(0x021B6A30, temp_r3) != 0) {
        return 1;
    }
    return !(gabi::load<f32>(arg0 + 0x24) > gabi::load<f32>(0x100165B4u));
}

VERIFY(0x02120EBC, func_02120EBC);
