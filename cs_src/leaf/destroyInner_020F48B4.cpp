#include "paintsplash.h"
#include "g_globals.h"

struct Inner020F48B4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object020F48B4 {
    gptr<Inner020F48B4> mInner0x0;
    u8 _pad0x4[0x18];
    be<u32> mCount0x1C;
};

PAINTSPLASH_OFFSET(Inner020F48B4, mField0x0, 0);
PAINTSPLASH_OFFSET(Inner020F48B4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner020F48B4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object020F48B4, mInner0x0, 0);
PAINTSPLASH_OFFSET(Object020F48B4, mCount0x1C, 0x1C);

static void destroyInner020F48B4(Object020F48B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x020F48B4, void, self, flags);
    if (gabi::ea(self) == 0u) {
        return;
    }
    Inner020F48B4* inner = self->mInner0x0.get();
    if (gabi::ea(inner) != 0u) {
        gabi::call<void>(0x020F4824, self, (u32)inner->mField0x4);
        gabi::call<void>(0x020F4824, self, (u32)inner->mField0x8);
        gabi::call_ptr<void>((u32)g_100B3338.get(), inner);
        self->mCount0x1C -= 1u;
    }
    self->mInner0x0.v = 0u;
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x020F48B4, destroyInner020F48B4);
