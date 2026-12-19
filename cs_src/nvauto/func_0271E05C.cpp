#include "paintsplash.h"
#include "Class_0271E05C.h"

struct Frame_0271E05C {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0x1];
    u8 spB[0x5];
};

static s32 func_0271E05C(Class_0271E05C* arg0)
{
    PAINTSPLASH_FUNC(0x0271E05C, s32, arg0);
    gabi::Local<Frame_0271E05C> frame;
    s32 temp_r31;
    s32 var_r3;

    var_r3 = 0; gabi::store<s8>(gabi::ea(frame.get()->spA), (s8)1); gabi::store<s8>(gabi::ea(frame.get()->sp9), (s8)0); gabi::store<s8>(gabi::ea(frame.get()->spB), (s8)0xB0); gabi::store<s8>(gabi::ea(frame.get()->sp8), (s8)0);
    if (arg0->field_0x4C.get() == 0x6D703476) {
        if (arg0->field_0x48.get() < 5 || ((temp_r31 = (s32)arg0->field_0x44.get()), temp_r31 == 0 != 0) || gabi::call<s32>(0x0271D778, temp_r31, (s32)gabi::ea(frame.get()->sp8), 4) != 0) {
            return 0;
        }
        var_r3 = gabi::load<u8>(temp_r31 + 4) >> 4 & 0xF;
        return var_r3;
    }
    return var_r3;
}

VERIFY(0x0271E05C, func_0271E05C);
