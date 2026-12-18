#include "paintsplash.h"

static void func_0222CBDC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0222CBDC, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0xD4, farg0);
}

VERIFY(0x0222CBDC, func_0222CBDC);
