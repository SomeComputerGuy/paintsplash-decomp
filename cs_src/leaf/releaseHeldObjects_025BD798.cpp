#include "paintsplash.h"

struct Object025BD798 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object025BD798, mField0xC, 0xC);

struct HeldGlobals025BD798 {
    be<u32> mFirst;
    be<u32> mSecond;
};

static constexpr u32 kHeldGlobalsAddress025BD798 = 0x100B5BC0u;

static void releaseHeldObjects_025BD798(Object025BD798* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025BD798, void, self, flags);
    if (!self) return;
    u32 first = self->mField0x8.get();
    if (first != 0u) {
        gabi::call<void>(0x0274616C, first + 0x180u, 4u, 0x44u, 0x025BD728u, 0u);
        gabi::call<void>(0x0241406C, first);
    }
    u32 second = (gabi::at<HeldGlobals025BD798>(kHeldGlobalsAddress025BD798)->mFirst = 0u, self->mField0xC.get());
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
