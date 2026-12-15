#include "paintsplash.h"

static u32 call0270D2BCWithSubObject0x8_0270AE10(u8* self, u32 firstArgument, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x0270AE10, u32, self, firstArgument, secondArgument);
    return gabi::call<u32>(0x0270D2BC, self + 0x8, firstArgument, secondArgument);
}

VERIFY(0x0270AE10, call0270D2BCWithSubObject0x8_0270AE10);
