#include "paintsplash.h"

static u32 call0270D180WithSubObject0x8_0270ADEC(u8* self, u32 firstArgument, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x0270ADEC, u32, self, firstArgument, secondArgument);
    return gabi::call<u32>(0x0270D180, self + 0x8, firstArgument, secondArgument);
}

VERIFY(0x0270ADEC, call0270D180WithSubObject0x8_0270ADEC);
