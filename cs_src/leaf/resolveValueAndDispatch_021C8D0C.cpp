#include "paintsplash.h"

static u32 resolveValueAndDispatch_021C8D0C(u32 self, u32 secondArgument, u32 value)
{
    PAINTSPLASH_FUNC(0x021C8D0C, u32, self, secondArgument, value);
    u32 found = gabi::call<u32>(0x021C888C, self);
    u32 resolved = found != 0u ? gabi::call<u32>(0x0238820C, gabi::load<u32>(found + 0x7Cu), secondArgument) : 0xFFFFFFFFu;
    return gabi::call<u32>(0x021C8CC0, self, resolved, value);
}

VERIFY(0x021C8D0C, resolveValueAndDispatch_021C8D0C);
