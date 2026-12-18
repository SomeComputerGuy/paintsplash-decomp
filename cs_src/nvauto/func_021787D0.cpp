#include "paintsplash.h"

static void func_021787D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021787D0, void, arg0);
    gabi::call<void>(0x02178524, arg0 - 8);
}

VERIFY(0x021787D0, func_021787D0);
