#include "paintsplash.h"

static u32 call0270CACCWithSubObject0x8_0270ADA4(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0270ADA4, u32, self, argument);
    return gabi::call<u32>(0x0270CACC, self + 0x8, argument);
}

VERIFY(0x0270ADA4, call0270CACCWithSubObject0x8_0270ADA4);
