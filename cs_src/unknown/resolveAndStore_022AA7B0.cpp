#include "paintsplash.h"

struct Object022AA7B0 {
    u8 _opaque;
};

static void resolveAndStore_022AA7B0(Object022AA7B0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022AA7B0, void, self, value);
    u32 resolved = gabi::call<u32>(0x0225D498, value);
    u32 sub = gabi::call<u32>(0x0226DBCC, gabi::at<Object022AA7B0>(gabi::ea(self) + 0x28u));
    if (sub != 0) {
        if (gabi::call<u32>(0x022AA790, self) == 0) {
            resolved = 0;
        }
    }
    if (resolved != gabi::call<u32>(0x022AA7A0, self)) {
        gabi::call<void>(0x022AA7A8, self, resolved);
    }
}

VERIFY(0x022AA7B0, resolveAndStore_022AA7B0);
