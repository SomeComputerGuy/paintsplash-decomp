#include "paintsplash.h"

struct VObj020097A4 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(VObj020097A4, mVtable0x0, 0x0);

static u32 combineVirtualResults020097A4(VObj020097A4* self)
{
    PAINTSPLASH_FUNC(0x020097A4, u32, self);
    u32 first = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x4Cu), self, 0u);
    u32 second = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x4Cu), self, 1u);
    u32 third = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x1Cu), self, 1u);
    return gabi::call<u32>(0x0200979C, third, first, second);
}

VERIFY(0x020097A4, combineVirtualResults020097A4);
