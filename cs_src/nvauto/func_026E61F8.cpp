#include "paintsplash.h"
#include "Class_026E61F8.h"

static void func_026E61F8(Class_026E61F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026E61F8, void, arg0, arg1);
    s32 temp_r11;

    gabi::call<void>(0xC0004708, 0x10175C60);
    gabi::store<s32>(arg1 + 0x1C, 0); gabi::store<s32>(arg1 + 0x18, 1);
    temp_r11 = (s32)arg0->field_0x10.get();
    if (temp_r11 == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0xC, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x10, arg1);
        gabi::call<void>(0xC00047B0, 0x10175C60);
        return;
    }
    gabi::store<s32>(temp_r11 + 0x1C, arg1);
    arg0->field_0x10 = (s32)(arg1);
    gabi::call<void>(0xC00047B0, 0x10175C60);
}

VERIFY(0x026E61F8, func_026E61F8);
