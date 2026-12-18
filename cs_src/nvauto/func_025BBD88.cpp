#include "paintsplash.h"

static void func_025BBD88(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025BBD88, void, arg0, arg1, arg2, farg0);
    gabi::call<void>(0x025BB9E0, arg0, gabi::load<s32>(arg1 + 0x24), arg2, farg0);
}

VERIFY(0x025BBD88, func_025BBD88);
