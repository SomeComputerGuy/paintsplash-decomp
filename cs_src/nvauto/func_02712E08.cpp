#include "paintsplash.h"
#include "Class_02712E08.h"

struct Frame_02712E08 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_02712E08(Class_02712E08* arg0)
{
    PAINTSPLASH_FUNC(0x02712E08, s32, arg0);
    gabi::Local<Frame_02712E08> frame;
    u32 temp_r3;

    temp_r3 = arg0->field_0xE4.get(); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0x84), temp_r3, 0, gabi::ea(frame.get()->sp8), gabi::ea(frame.get()->spC)) == 0) {
        return 0;
    }
    return -1;
}

VERIFY(0x02712E08, func_02712E08);
