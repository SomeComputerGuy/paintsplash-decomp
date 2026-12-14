#include "paintsplash.h"

static u32 tail023C4850WithGlobal10131034_023C48AC(u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x023C48AC, u32, arg3, arg4, arg5, arg6);
    (void)arg4;
    (void)arg5;
    (void)arg6;
    return gabi::call<u32>(0x023C4850, arg3, 0x10131034u);
}

VERIFY(0x023C48AC, tail023C4850WithGlobal10131034_023C48AC);
