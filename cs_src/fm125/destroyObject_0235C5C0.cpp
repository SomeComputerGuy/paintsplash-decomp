#include "paintsplash.h"

static void destroyObject_0235C5C0(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0235C5C0, void, self, flags);
    if (self == 0u) {
        return;
    }
    gabi::call<void>(0x0241406C, gabi::load<u32>(self + 0x28u));
    u32 inner = gabi::load<u32>(self);
    if (inner != 0u) {
        u32 mid = gabi::load<u32>(inner + 0x168u);
        u32 fn = gabi::load<u32>(mid + 0xCu);
        gabi::call_ptr<void>(fn, gabi::at<void>(inner), 3u);
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0235C5C0, destroyObject_0235C5C0);
