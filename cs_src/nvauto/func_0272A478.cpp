#include "paintsplash.h"
#include "Class_0272A478.h"

static void func_0272A478(Class_0272A478* arg0)
{
    PAINTSPLASH_FUNC(0x0272A478, void, arg0);
    u32 temp_r10;

    temp_r10 = arg0->field_0x30.get();
    gabi::store<s32>(temp_r10, 0x766D6864);
    gabi::store<s32>(temp_r10 + 0x2C, 0);
    gabi::store<s32>(temp_r10 + 0x38, gabi::ea(arg0) + 0x48);
    gabi::store<s32>(temp_r10 + 0x20, 0);
    gabi::store<s32>(temp_r10 + 0x14, 0);
    gabi::store<s32>(temp_r10 + 8, 0);
    gabi::store<s32>(temp_r10 + 0xC, 0x736D6864);
    gabi::store<s32>(temp_r10 + 0x24, 0x64696E66);
    gabi::store<s32>(temp_r10 + 0x18, 0x6E6D6864);
    gabi::store<s32>(temp_r10 + 0x30, 0x7374626C);
}

VERIFY(0x0272A478, func_0272A478);
