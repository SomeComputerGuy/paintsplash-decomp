#include "paintsplash.h"

static void func_02601ACC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02601ACC, void, arg0);
    f32 temp_f31;

    temp_f31 = gabi::call<f32>(0x0243BE7C, gabi::load<s32>(0x100B5EDCu)) - gabi::load<f32>(0x1008D004u);
    gabi::call<s32>(0x026019F0, arg0, temp_f31, gabi::load<f32>(0x1008D008u) - gabi::call<f32>(0x0243BE84, gabi::load<s32>(0x100B5EDCu)));
}

VERIFY(0x02601ACC, func_02601ACC);
