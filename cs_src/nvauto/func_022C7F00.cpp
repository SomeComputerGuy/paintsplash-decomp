#include "paintsplash.h"

static s32 func_022C7F00(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C7F00, s32, arg0, arg1);
    gabi::call<s32>(0x022124C8, gabi::load<s32>(0x100B5F54u), gabi::load<s32>(arg1 + 0x50));
    return 1;
}

VERIFY(0x022C7F00, func_022C7F00);
