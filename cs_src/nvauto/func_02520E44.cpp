#include "paintsplash.h"
#include "Class_02520E44.h"
#include "g_globals.h"

struct Frame_02520E44 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02520E44(Class_02520E44* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02520E44, void, arg0, arg1);
    gabi::Local<Frame_02520E44> frame;
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(temp_r3_2 + 0x20, gabi::load<s32>(temp_r3_2 + 0x20) & ~arg1);
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x02520E44, func_02520E44);
