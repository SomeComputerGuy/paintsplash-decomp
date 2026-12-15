#include "paintsplash.h"

struct VObj0201CF78 {
    be<u32> mVtable0x0;
};

PAINTSPLASH_OFFSET(VObj0201CF78, mVtable0x0, 0x0);

static void combineVirtualResults0201CF78(VObj0201CF78* self)
{
    PAINTSPLASH_FUNC(0x0201CF78, void, self);
    u32 first = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x6Cu), self, 0u);
    u32 second = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x4Cu), self, 1u);
    u32 third = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0x1Cu), self, 1u);
    u32 fourth = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(gabi::ea(self)) + 0xCCu), self, 1u);
    gabi::store<u32>(fourth, gabi::call<u32>(0x02019710, first, second, third));
}

VERIFY(0x0201CF78, combineVirtualResults0201CF78);
