#include "paintsplash.h"
#include "g_globals.h"

struct Owner02414110 {
    u8 _opaque;
};

static u32 allocFromExpHeapMaybeNegate_02414110(Owner02414110* self, s32 value)
{
    PAINTSPLASH_FUNC(0x02414110, u32, self, value);
    s32 adjusted = value;
    if (adjusted >= 1 && gabi::ea(self) < 0x2000u) {
        adjusted = -adjusted;
    }
    return gabi::call<u32>(0xC0004510, g_10130B50.get(), self, (u32)adjusted);
}

VERIFY(0x02414110, allocFromExpHeapMaybeNegate_02414110);
