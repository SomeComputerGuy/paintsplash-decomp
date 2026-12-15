#include "paintsplash.h"

struct VObj020098A0 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(VObj020098A0, mVtable0x0, 0x0);

static u32 combineVirtualResults020098A0(VObj020098A0* self)
{
    PAINTSPLASH_FUNC(0x020098A0, u32, self);
    u32 first = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x4Cu), self, 0u);
    u32 second = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x4Cu), self, 1u);
    u32 third = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x1Cu), self, 1u);
    return gabi::call<u32>(0x02009898, third, first, second);
}

VERIFY(0x020098A0, combineVirtualResults020098A0);
