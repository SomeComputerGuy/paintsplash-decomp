#include "paintsplash.h"

struct Inner0224CFF0 {
    u8 _opaque;
};

struct Outer0224CFF0 {
    u8 _pad0x4[0x4];
    gptr<Inner0224CFF0> mInner;
};

PAINTSPLASH_OFFSET(Outer0224CFF0, mInner, 0x4);

static u32 dispatchInner_0224CFF0(Outer0224CFF0* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0224CFF0, u32, self, first, second);
    Inner0224CFF0* inner = self->mInner.get();
    if (first == 0)
        return gabi::ea(inner);
    if (second == 0)
        return gabi::call<u32>(0x02260BC0, inner, first);
    return gabi::call<u32>(0x02260DD0, inner, first, second, 0u, 0u);
}

VERIFY(0x0224CFF0, dispatchInner_0224CFF0);
