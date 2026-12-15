#include "paintsplash.h"

struct VObj02026324 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(VObj02026324, mVtable0x0, 0x0);

static void runVirtualChain_02026324(VObj02026324* self)
{
    PAINTSPLASH_FUNC(0x02026324, void, self);
    u32 first = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x6Cu), self, 0u);
    u32 second = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x1Cu), self, 0u);
    u32 third = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x0Cu), self, 0u);
    u32 nestedFn = gabi::load<u32>(gabi::load<u32>(third) + 0x22Cu);
    u32 converted = gabi::call<u32>(0x02026198, second);
    gabi::call_ptr<void>(nestedFn, third, first, converted);
    gabi::call<void>(0x020261B0, second, first);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0xBCu), self, second);
}

VERIFY(0x02026324, runVirtualChain_02026324);
