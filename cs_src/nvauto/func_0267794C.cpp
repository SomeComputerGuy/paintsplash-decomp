#include "paintsplash.h"

static void func_0267794C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267794C, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r31;

    temp_f31 = gabi::load<f32>(0x10095AE4u); temp_r31 = gabi::load<s32>(0x10092A74u);
    gabi::call<void>(0x02633A30, gabi::load<s32>(arg0), gabi::load<s32>(0x100B6258u), 0x10095BC0, 0x10095BD0, temp_r31, 1, 0, arg1, temp_f31);
    gabi::call<void>(0x02633A30, gabi::load<s32>(arg0), gabi::load<s32>(0x100B6258u), 0x10095BB4, 0x10095BD0, temp_r31, 1, 0, arg1, temp_f31);
}

VERIFY(0x0267794C, func_0267794C);
