#include "paintsplash.h"

static void func_022AB6F8(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x022AB6F8, void, farg0, farg1);
    gabi::call<s32>(0x022950A8, gabi::call<s32>(0x022A50FC, gabi::load<s32>(0x100B5F24u)), farg0, farg1);
}

VERIFY(0x022AB6F8, func_022AB6F8);
