#include "paintsplash.h"
#include "Class_02197EA4.h"

struct Frame_02197E04 {
    u8 sp8[0x8];
};

static s32 func_02197E04(Class_02197EA4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02197E04, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02197E04> frame;
    s32 temp_r0;
    s32 temp_r12;
    s32 var_r0;

    temp_r0 = gabi::load<s32>(arg1); temp_r12 = (s32)arg0->field_0x4.get();
    if (temp_r12 == 0 || (s32)arg0->field_0x8.get() - temp_r12 >> 2 == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r0);
        gabi::call<void>(0x021977EC, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = (s32)arg0->field_0x4.get();
    } else {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r0);
        gabi::call<void>(0x021977EC, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8), 1, arg2);
        var_r0 = (s32)arg0->field_0x4.get() + (temp_r0 - temp_r12 >> 2) * 4;
    }
    return var_r0;
}

VERIFY(0x02197E04, func_02197E04);
