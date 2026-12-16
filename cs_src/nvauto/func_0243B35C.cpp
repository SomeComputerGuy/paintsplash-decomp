#include "paintsplash.h"

static void func_0243B35C()
{
    PAINTSPLASH_FUNC(0x0243B35C, void);
    gabi::store<f32>(0x10131030u, gabi::load<f32>(0x10047598u));
    gabi::call<s32>(0x02439170, 0x10131034);
    gabi::call<s32>(0x0274626C, 0x100B5AF0);
}

VERIFY(0x0243B35C, func_0243B35C);
