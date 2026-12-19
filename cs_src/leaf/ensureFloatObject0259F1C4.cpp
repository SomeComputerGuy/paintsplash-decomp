#include "paintsplash.h"
#include "g_globals.h"

static u32 ensureFloatObject0259F1C4(u32 self)
{
    PAINTSPLASH_FUNC(0x0259F1C4, u32, self);
    u32 ptr = self;
    if (ptr == 0) {
        ptr = gabi::call<u32>(0x02413DAC, 0x10u);
        if (ptr == 0) return ptr;
    }
    f32 value = g_100869B4.get();
    gabi::store<f32>(ptr + 0xCu, value); gabi::store<f32>(ptr, value); gabi::store<f32>(ptr + 8u, value); gabi::store<f32>(ptr + 4u, value);
    return ptr;
}

VERIFY(0x0259F1C4, ensureFloatObject0259F1C4);
