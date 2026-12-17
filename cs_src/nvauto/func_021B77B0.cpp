#include "paintsplash.h"

static void func_021B77B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B77B0, void, arg0);
    u32 temp_r0;

    gabi::store<s32>(arg0 + 0x2B98, gabi::load<s32>(arg0 + 0x84));
    gabi::store<s32>(arg0 + 0x2B7C, gabi::load<s32>(arg0 + 0x50));
    gabi::store<s32>(arg0 + 0x2B90, gabi::load<s32>(arg0 + 0x70));
    temp_r0 = gabi::load<u32>(arg0 + 0x120);
    gabi::store<s8>(arg0 + 0x2BA8, (s8)(temp_r0 >> 1 & 1));
    gabi::store<f32>(arg0 + 0x2BA4, gabi::load<f32>(arg0 + 0x90));
    gabi::store<s32>(arg0 + 0x2B9C, gabi::load<s32>(arg0 + 0x88));
    gabi::store<s32>(arg0 + 0x2B84, gabi::load<s32>(arg0 + 0x7C));
    gabi::store<s32>(arg0 + 0x2B78, gabi::load<s32>(arg0 + 0x4C));
    gabi::store<s32>(arg0 + 0x2B80, gabi::load<s32>(arg0 + 0x78));
    gabi::store<s32>(arg0 + 0x2B8C, gabi::load<s32>(arg0 + 0x6C));
    gabi::store<s32>(arg0 + 0x2B94, gabi::load<s32>(arg0 + 0x74));
    gabi::store<s32>(arg0 + 0x2BA0, gabi::load<s32>(arg0 + 0x8C));
    gabi::store<s32>(arg0 + 0x2B74, gabi::load<s32>(arg0 + 0x48));
    gabi::store<s8>(arg0 + 0x2BA9, (s8)(temp_r0 >> 9 & 1));
    gabi::store<s32>(arg0 + 0x2B88, gabi::load<s32>(arg0 + 0x80));
}

VERIFY(0x021B77B0, func_021B77B0);
