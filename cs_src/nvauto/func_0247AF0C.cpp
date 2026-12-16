#include "paintsplash.h"

static void func_0247AF0C()
{
    PAINTSPLASH_FUNC(0x0247AF0C, void);
    gabi::call<s32>(0x025A3174, 0x1004EE8C, gabi::load<f32>(0x1004EE88u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0247AF0C, func_0247AF0C);
