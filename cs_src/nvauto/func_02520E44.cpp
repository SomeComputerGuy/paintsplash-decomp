#include "paintsplash.h"

struct Frame_02520E44 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02520E44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02520E44, void, arg0, arg1);
    gabi::Local<Frame_02520E44> frame;
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(temp_r3_2 + 0x20, gabi::load<s32>(temp_r3_2 + 0x20) & ~arg1);
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x02520E44, func_02520E44);
