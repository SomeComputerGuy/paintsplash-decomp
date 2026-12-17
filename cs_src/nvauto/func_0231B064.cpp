#include "paintsplash.h"

struct Frame_0231B064 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_0231B064(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231B064, void, arg0);
    gabi::Local<Frame_0231B064> frame;
    u32 temp_r9;
    u32 temp_r31;

    temp_r9 = gabi::load<u32>(arg0 + 0xAD4); temp_r31 = (u32)(arg0 + 0x988);
    if (temp_r9 != 0u && gabi::load<u32>(temp_r9) == gabi::load<u32>(temp_r31 + 0x150)) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r31 + 0x14C)); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(temp_r31 + 0x150));
        gabi::call<void>(0x02600AB4, gabi::load<s32>(0x100B5F78u) + 0x360, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(temp_r31 + 0x14C, 0);
    }
}

VERIFY(0x0231B064, func_0231B064);
