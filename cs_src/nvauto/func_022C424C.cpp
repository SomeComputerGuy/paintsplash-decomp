#include "paintsplash.h"

static u8 func_022C424C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C424C, u8, arg0);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x9c0);
    if (iVar1 == 0 && gabi::load<s8>((u32)(arg0 + 0x982)) != '\0') {
        gabi::store<u8>((u32)(arg0 + 0x982), 0u);
        gabi::call<void>(0x025DDE0C, 0, 2);
    }
    return (u8)(iVar1 != 0);
}

VERIFY(0x022C424C, func_022C424C);
