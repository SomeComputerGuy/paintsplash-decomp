#include "paintsplash.h"

static void func_0230F5B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230F5B4, void, arg0);
    f32 temp_f1;

    temp_f1 = gabi::load<f32>(0x100365E8u);
    gabi::call<s32>(0x025A1B34, 0x100365F0, 0x10036604, 0, 0x21, temp_f1, temp_f1, gabi::load<f32>(0x100365ECu));
    gabi::store<s32>(arg0 + 0xC, 2);
}

VERIFY(0x0230F5B4, func_0230F5B4);
