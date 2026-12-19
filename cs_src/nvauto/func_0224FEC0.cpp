#include "paintsplash.h"
#include "Class_0224FF54.h"

static void func_0224FEC0(Class_0224FF54* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0224FEC0, void, arg0, arg1, arg2, arg3);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r7;

    temp_r11 = (s32)arg0->field_0x10.get(); temp_r0 = (s32)arg0->field_0x14.get();
    temp_r12 = arg1 & ~temp_r11; temp_r0_2 = (s32)arg0->field_0x0.get() | temp_r0 & (temp_r0 ^ temp_r11) & (s32)arg0->field_0xC.get();
    gabi::store<s32>(gabi::ea(arg0) + 0xC, arg1); temp_r7 = temp_r0_2 ^ temp_r12; gabi::store<s32>(gabi::ea(arg0), temp_r12);
    gabi::store<s32>(gabi::ea(arg0) + 4, temp_r12 & temp_r7); gabi::store<s32>(gabi::ea(arg0) + 8, temp_r0_2 & temp_r7);
    if (temp_r11 & 0x10) {
        gabi::store<s32>(gabi::ea(arg0) + 0x14, temp_r11); gabi::store<s8>(gabi::ea(arg0) + 0x19, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x18, (s8)0);
        return;
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x14, temp_r11); gabi::store<s8>(gabi::ea(arg0) + 0x19, (s8)arg3); gabi::store<s8>(gabi::ea(arg0) + 0x18, (s8)arg2);
}

VERIFY(0x0224FEC0, func_0224FEC0);
