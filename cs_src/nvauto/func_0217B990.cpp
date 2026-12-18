#include "paintsplash.h"

static void func_0217B990(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0217B990, void, arg0, farg0);
    gabi::call<void>(0x0217B864, arg0, arg0 + 0x18, farg0);
}

VERIFY(0x0217B990, func_0217B990);
