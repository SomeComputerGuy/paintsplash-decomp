#include "paintsplash.h"

struct Owner02155E50 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mField0x1F8;
    be<u32> mField0x1FC;
};

PAINTSPLASH_OFFSET(Owner02155E50, mField0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(Owner02155E50, mField0x1FC, 0x1FC);

static f32 lazyInitAndGetFloat_02155E50(Owner02155E50* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02155E50, f32, self, arg4);
    if ((self->mField0x1F8.get() | self->mField0x1FC.get()) == 0u) return gabi::load<f32>(0x1001B040u);
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    if (resolved == 0u) return gabi::load<f32>(0x1001B040u);
    resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    u32 dispatched = gabi::call<u32>(0x02134AD0, resolved);
    return gabi::call<f32>(0x021630C8, dispatched, arg4);
}

VERIFY(0x02155E50, lazyInitAndGetFloat_02155E50);
