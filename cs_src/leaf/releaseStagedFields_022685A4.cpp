#include "paintsplash.h"

struct Self022685A4 {
    u8 _pad0x940[0x940];
    be<u32> mWord0x940;
    be<u32> mWord0x944;
    be<u32> mWord0x948;
};
PAINTSPLASH_OFFSET(Self022685A4, mWord0x940, 0x940);
PAINTSPLASH_OFFSET(Self022685A4, mWord0x948, 0x948);

static u32 releaseStagedFields_022685A4(Self022685A4* self)
{
    PAINTSPLASH_FUNC(0x022685A4, u32, self);
    u32 first = self->mWord0x940;
    if (first != 0u) {
        u32 result = gabi::call<u32>(0x0226E1D4, first);
        if (result == 0u) return 0u;
    }
    u32 second = self->mWord0x944;
    if (second != 0u) {
        u32 result = gabi::call<u32>(0x0226FC60, second);
        if (result == 0u) return 0u;
    }
    u32 third = self->mWord0x948;
    if (third != 0u) {
        u32 result = gabi::call<u32>(0x0226FC60, third);
        if (result != 0u) return gabi::call<u32>(0x0226FC60, gabi::ea(self) + 0x67Cu);
        return 0u;
    }
    return gabi::call<u32>(0x0226FC60, gabi::ea(self) + 0x67Cu);
}

VERIFY(0x022685A4, releaseStagedFields_022685A4);
