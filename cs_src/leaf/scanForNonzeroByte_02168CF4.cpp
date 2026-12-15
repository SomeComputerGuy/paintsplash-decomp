#include "paintsplash.h"

struct Self02168CF4 {
    u8 _opaque;
};

static void scanForNonzeroByte02168CF4(Self02168CF4* self)
{
    PAINTSPLASH_FUNC(0x02168CF4, void, self);
    u32 base = gabi::ea(self);
    for (u32 i = 0u; i != 256u; i++) {
        u8 byte = gabi::load<u8>(base + 0x18u + (255u - i) * 0x228u);
        if ((s32)byte != 0) {
            gabi::store<u32>(base + 0x22818u, 256u - i);
            return;
        }
    }
}

VERIFY(0x02168CF4, scanForNonzeroByte02168CF4);
