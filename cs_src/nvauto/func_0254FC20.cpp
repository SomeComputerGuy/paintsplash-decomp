#include "paintsplash.h"

static void func_0254FC20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0254FC20, void, arg0);
    s32 var_r31;
    s32 var_r5;
    u32 temp_r3;

    var_r31 = 0;
    var_r5 = gabi::call<s32>(0x02251B9C, (s32)(gabi::load<u32>(0x100B5F10u) + 0xC), 0, 0);
    if (var_r5 != -1) {
        do {
            temp_r3 = gabi::load<u32>(gabi::load<s32>(var_r5 * 4 + gabi::load<s32>(gabi::load<u32>(0x100B5F10u) + 0xC)) + 4);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0xA4), temp_r3, 1, 1, arg0);
            var_r31 += 1;
            var_r5 = gabi::call<s32>(0x02251B9C, (s32)(gabi::load<u32>(0x100B5F10u) + 0xC), 0, var_r31);
        } while (var_r5 != -1);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0254FC20, func_0254FC20);
