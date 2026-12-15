#include "paintsplash.h"

struct VObj02026528 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(VObj02026528, mVtable0x0, 0x0);

static void runVirtualChain_02026528(VObj02026528* self)
{
    PAINTSPLASH_FUNC(0x02026528, void, self);
    u32 first = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x6Cu), self, 0u);
    u32 second = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x1Cu), self, 0u);
    u32 third = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x0Cu), self, 0u);
    u32 nestedFn = gabi::load<u32>(gabi::load<u32>(third) + 0x22Cu);
    u32 converted = gabi::call<u32>(0x02026198, second);
    gabi::call_ptr<void>(nestedFn, third, first, converted);
    u32 reloadedVtable = gabi::load<u32>(gabi::ea(self));
    u32 combined = gabi::call<u32>(0x02026488, second, first);
    u32 lastFn = gabi::load<u32>(reloadedVtable + 0x8Cu);
    gabi::call_ptr<void>(lastFn, self, combined);
}

VERIFY(0x02026528, runVirtualChain_02026528);
