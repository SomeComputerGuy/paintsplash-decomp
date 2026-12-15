#include "paintsplash.h"

struct DriverCommandManager026DD358 {
    u8 _pad0x8[0x8];
    be<u32> mIdleCallback0x8;
};

PAINTSPLASH_OFFSET(DriverCommandManager026DD358, mIdleCallback0x8, 0x8);

static void prepareDriverCommandManager_026DD358(DriverCommandManager026DD358* self, u32 buffer, u32 size)
{
    PAINTSPLASH_FUNC(0x026DD358, void, self, buffer, size);
    gabi::call<void>(0x026DAFDC, self, buffer, size, 0x026DC520u);
    self->mIdleCallback0x8 = 0x026DD334u;
}

VERIFY(0x026DD358, prepareDriverCommandManager_026DD358);
