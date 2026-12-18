#include "paintsplash.h"

static void func_023C36B4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023C36B4, void, arg0, farg0);
    gabi::store<f32>(arg0 + 0x38, farg0);
}

VERIFY(0x023C36B4, func_023C36B4);
