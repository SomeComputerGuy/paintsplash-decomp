#include "paintsplash.h"

static void func_02268C24(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02268C24, void, arg0, arg1);
    gabi::NativeFrame<0x28u> frame;
    s32 temp_r12;

    gabi::call<void>(0x0225F2F0, arg0);
    gabi::store<s32>((frame + 0x10), 0x1002A4C8); gabi::store<s32>((frame + 0x14), 1);
    gabi::call<void>(0x02264A78, arg0, (s32)(frame + 0x10), 1);
    gabi::store<s32>(arg0 + 0x64C, gabi::load<s32>(arg1));
    temp_r12 = gabi::load<s32>(arg1 + 4);
    gabi::store<s8>(arg0 + 0x658, (s8)1); gabi::store<s32>(arg0 + 0x654, gabi::load<s32>((frame + 0x14)));
    gabi::store<s32>((frame + 0x8), 0x1002A4E8); gabi::store<u8>((frame + 0xC), gabi::load<u8>(arg0 + 0x64F)); gabi::store<s8>((frame + 0xD), (s8)0);
    gabi::store<s32>(arg0 + 0x650, temp_r12);
    gabi::call<void>(0x0225C344, arg0, (s32)(frame + 0x8), 1);
}

VERIFY(0x02268C24, func_02268C24);
