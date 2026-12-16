#include "paintsplash.h"

static u32 dispatchObject0202640C(u32 self)
{
    PAINTSPLASH_FUNC(0x0202640C, u32, self);
    u32 first = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(self) + 0x6Cu), self, 0u);
    u32 second = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(self) + 0x1Cu), self);
    u32 vtable = gabi::load<u32>(self),
        resolved = gabi::call<u32>(0x020263DC, second, first);
    return gabi::call_ptr<u32>(gabi::load<u32>(vtable + 0x8Cu), self, resolved);
}

VERIFY(0x0202640C, dispatchObject0202640C);
