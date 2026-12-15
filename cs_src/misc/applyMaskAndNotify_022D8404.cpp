#include "paintsplash.h"

struct Self022D8404 {
    u8 _pad0xA1C[0xA1C];
    be<u32> mField0xA1C;
};

PAINTSPLASH_OFFSET(Self022D8404, mField0xA1C, 0xA1C);

static void applyMaskAndNotify022D8404(Self022D8404* self, u32 mask, u32 value)
{
    PAINTSPLASH_FUNC(0x022D8404, void, self, mask, value);
    u32 flags = self->mField0xA1C;
    if (value != 0) {
        self->mField0xA1C = flags | mask;
    } else {
        self->mField0xA1C = flags & ~mask;
    }
    if ((mask & 1u) != 0) {
        gabi::call<void>(0x0225E44C, 1u, value);
    }
    if ((mask & 8u) != 0) {
        gabi::call<void>(0x0225E44C, 2u, value);
    }
}

VERIFY(0x022D8404, applyMaskAndNotify022D8404);
