#include "paintsplash.h"

static void func_02701280(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02701280, void, arg0, arg1, arg2);
    if ((s32)gabi::load<u8>(arg0 + 0x18) == 0) {
        gabi::store<s32>(arg0 + 0x1C, gabi::call<s32>(0x026D2850, arg0, arg1, arg2, 0x304));
        gabi::store<u8>(arg0 + 0x18, 1u);
    }
}

VERIFY(0x02701280, func_02701280);
