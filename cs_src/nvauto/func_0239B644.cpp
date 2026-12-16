#include "paintsplash.h"

static void func_0239B644(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0239B644, void, arg0, arg1, farg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(arg0 + 0xBC);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0239B4EC, temp_r3, arg1, farg0);
        gabi::store<s8>(arg0 + 0xC0, (s8)1);
    }
}

VERIFY(0x0239B644, func_0239B644);
