#include "paintsplash.h"

static void func_0254961C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0254961C, void, arg0);
    s32 temp_r31;
    s32 temp_r3;

    if (gabi::call<s32>(0x022C6CB8, gabi::load<s32>(0x100B5F18u)) == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 0);
        return;
    }
    temp_r3 = gabi::call<s32>(0x0226DBCC, arg0);
    if (temp_r3 == 0) {
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
        return;
    }
    temp_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x204), temp_r3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
}

VERIFY(0x0254961C, func_0254961C);
