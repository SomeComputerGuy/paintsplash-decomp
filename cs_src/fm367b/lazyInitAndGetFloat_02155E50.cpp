#include "paintsplash.h"
#include "Class_02154A00.h"
#include "g_globals.h"

static f32 lazyInitAndGetFloat_02155E50(Class_02154A00* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02155E50, f32, self, arg4);
    if ((self->mFirst0x1F8.get() | self->mSecond0x1FC.get()) == 0u) return g_1001B040.get();
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    if (resolved == 0u) return g_1001B040.get();
    resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    u32 dispatched = gabi::call<u32>(0x02134AD0, resolved);
    return gabi::call<f32>(0x021630C8, dispatched, arg4);
}

VERIFY(0x02155E50, lazyInitAndGetFloat_02155E50);
