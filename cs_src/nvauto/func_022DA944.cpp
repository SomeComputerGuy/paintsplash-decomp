#include "paintsplash.h"

static void func_022DA944(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022DA944, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x994, farg0);
}

VERIFY(0x022DA944, func_022DA944);
