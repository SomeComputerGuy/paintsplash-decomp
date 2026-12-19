#include "paintsplash.h"
#include "Class_0212C2EC.h"

struct Frame_0212C2EC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0212C2EC(Class_0212C2EC* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0212C2EC, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_0212C2EC> frame;
    s32 temp_r10;
    s32 temp_r9;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(arg0->field_0x14.get() + 0x80), 0);
    temp_r9 = gabi::load<s32>(temp_r3 + 0x1F8); temp_r10 = gabi::load<s32>(temp_r3 + 0x1FC);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r9); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r10); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::call<void>(0x0212C224, gabi::ea(arg0) + 0x18 + arg1 * 0x330, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x0212C26C, (s32)gabi::cpu->r[3], arg2, arg3, arg4);
}

VERIFY(0x0212C2EC, func_0212C2EC);
