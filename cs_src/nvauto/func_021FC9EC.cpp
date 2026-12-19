#include "paintsplash.h"

static void func_021FC9EC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021FC9EC, void, arg0, arg1, arg2);
    gabi::NativeFrame<0x18u> frame;
    s32 temp_r0;
    s32 temp_r11;

    temp_r0 = gabi::load<s32>(arg0); temp_r11 = gabi::load<s32>(arg1);
    gabi::store<s32>((frame + 0xC), temp_r0); gabi::store<u8>((frame + 0x8), gabi::load<u8>(arg2)); gabi::store<s32>((frame + 0x10), temp_r11);
    gabi::call<void>(0x021FB9C0, (s32)(frame + 0xC), (s32)(frame + 0x10), temp_r11 - temp_r0 >> 2, (s32)(frame + 0x8));
}

VERIFY(0x021FC9EC, func_021FC9EC);
