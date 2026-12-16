#include "paintsplash.h"

static void func_025C74C8(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025C74C8, void, arg0, farg0);
    gabi::call<s32>(0x025C37D8, arg0, farg0);
    gabi::call<s32>(0x025BC288, gabi::load<s32>(arg0 + 0x378), gabi::load<f32>(0x10087EFCu));
    gabi::store<s8>(0x100B5BB0u, (s8)0);
}

VERIFY(0x025C74C8, func_025C74C8);
