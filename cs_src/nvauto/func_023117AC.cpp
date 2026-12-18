#include "paintsplash.h"

struct Frame_023117AC {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_023117AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023117AC, void, arg0);
    gabi::Local<Frame_023117AC> frame;
    s32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if ((gabi::load<s32>(arg0 + 0x18) | gabi::load<s32>(arg0 + 0x1C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x18) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x18)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x1C));
        gabi::call<void>(0x025A386C, (s32)gabi::ea(frame.get()->sp8));
    }
    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        gabi::store<s32>(temp_r3_2 + 0x18, (s32)(gabi::load<s32>(temp_r3_2 + 0x18) & 0xFFFDFFFFu));
        temp_r3_3 = (u32)gabi::call<s32>(0x0225B5D8, temp_r3);
        gabi::store<s32>(temp_r3_3 + 0x18, (s32)(gabi::load<s32>(temp_r3_3 + 0x18) & 0xFFFEFFFFu));
        gabi::call<void>(0x02306AC4, arg0);
        gabi::call<void>(0x0230CB8C, (s32)gabi::cpu->r[3]);
    }
}

VERIFY(0x023117AC, func_023117AC);
