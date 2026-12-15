#include "paintsplash.h"

struct Owner02155DC8 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
};

PAINTSPLASH_OFFSET(Owner02155DC8, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Owner02155DC8, mField0x1FC, 0x1FC);

static void lazyInitAndDispatchWithFloat_02155DC8(Owner02155DC8* self, u32 arg4, f32 value)
{
    PAINTSPLASH_FUNC(0x02155DC8, void, self, arg4, value);
    if ((self->mField0x1F8.get() | self->mField0x1FC.get()) == 0u) return;
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    if (resolved == 0u) return;
    resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    u32 dispatched = gabi::call<u32>(0x02134AD0, resolved);
    gabi::call<void>(0x02163100, dispatched, arg4, value);
}

VERIFY(0x02155DC8, lazyInitAndDispatchWithFloat_02155DC8);
