#include "paintsplash.h"

static void func_0217B85C(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0217B85C, void, arg0, farg0);
    gabi::call<void>(0x0217B714, arg0, arg0 + 0x18, farg0);
}

VERIFY(0x0217B85C, func_0217B85C);
