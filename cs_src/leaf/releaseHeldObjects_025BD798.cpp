#include "paintsplash.h"
#include "Class_025BD798.h"

struct HeldGlobals025BD798 {
    be<u32> mFirst;
    be<u32> mSecond;
};

static constexpr u32 kHeldGlobalsAddress025BD798 = 0x100B5BC0u;

static void releaseHeldObjects_025BD798(Class_025BD798* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025BD798, void, self, flags);
    if (!self) return;
    u32 first = self->field_0x8.get();
    if (first != 0u) {
        gabi::call<void>(0x0274616C, first + 0x180u, 4u, 0x44u, 0x025BD728u, 0u);
        gabi::call<void>(0x0241406C, first);
    }
    u32 second = (gabi::at<HeldGlobals025BD798>(kHeldGlobalsAddress025BD798)->mFirst = 0u, self->field_0xC.get());
    if (second != 0u) {
        gabi::call<void>(0x0274616C, second + 0x180u, 4u, 0x44u, 0x025BD728u, 0u);
        gabi::call<void>(0x0241406C, second);
    }
    u32 finalFlag = (gabi::at<HeldGlobals025BD798>(kHeldGlobalsAddress025BD798)->mSecond = 0u, flags & 1u);
    if (finalFlag != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x025BD798, releaseHeldObjects_025BD798);
