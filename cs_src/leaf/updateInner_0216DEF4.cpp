#include "paintsplash.h"

struct Inner0216DEF4 {
    u8 _pad0x35[0x35];
    be<u8> mField0x35;
};

struct Self0216DEF4 {
    u8 _pad0xC[0xC];
    gptr<Inner0216DEF4> mInner0xC;
};

PAINTSPLASH_OFFSET(Inner0216DEF4, mField0x35, 0x35);
PAINTSPLASH_OFFSET(Self0216DEF4, mInner0xC, 0xC);

static void updateInner_0216DEF4(Self0216DEF4* self)
{
    PAINTSPLASH_FUNC(0x0216DEF4, void, self);
    if (gabi::call<u32>(0x02188678u, gabi::load<u32>(0x100B5F44u & ~3u)) == 0) {
        self->mInner0xC.get()->mField0x35 = 0u, gabi::call<void>(0x0212E7F0u, self->mInner0xC.get(), 0xDu);
        return;
    }
    gabi::call<void>(0x02188668u, gabi::load<u32>(0x100B5F44u & ~3u)), gabi::call<void>(0x0212E7F0u, self->mInner0xC.get(), 7u);
}

VERIFY(0x0216DEF4, updateInner_0216DEF4);
