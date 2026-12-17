#include "paintsplash.h"

struct Frame_02116638 {
    u8 sp8[0x8];
};

static s32 func_02116638(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02116638, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02116638> frame;
    s32 temp_r31;
    s32 temp_r3;
    u32 temp_r30;

    temp_r3 = gabi::call<s32>(0x02414A40, arg1);
    if (temp_r3 == 0 || ((temp_r30 = gabi::load<u32>(temp_r3 + 0x90)), temp_r30 == 0u != 0)) {
        return 0;
    }
    gabi::call<void>(0x021162D8, (s32)gabi::ea(frame.get()->sp8), 0);
    temp_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r30) + 0x74), temp_r30, arg2);
    gabi::call<void>(0x021163F0, (s32)gabi::ea(frame.get()->sp8), 2);
    return temp_r31;
}

VERIFY(0x02116638, func_02116638);
