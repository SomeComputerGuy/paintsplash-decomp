#include "paintsplash.h"

struct CopyOwner02380CE0 {
    u8 _pad0xC[0xC];
    be<u32> mDestination;
    u8 _pad0x10[0xC];
};

PAINTSPLASH_OFFSET(CopyOwner02380CE0, mDestination, 0xC);

static void copyThreeRows_02380CE0(CopyOwner02380CE0* self)
{
    PAINTSPLASH_FUNC(0x02380CE0, void, self);
    u32 source = gabi::ea(self) + 0x1Cu; u32 destination = (u32)self->mDestination - 4u;
    for (u32 row = 0; row < 3u; row++) {
        gabi::store<u32>(destination + 4u, gabi::load<u32>(source + 4u));
        gabi::store<u32>(destination + 8u, gabi::load<u32>(source + 8u));
        gabi::store<u32>(destination + 0xCu, gabi::load<u32>(source + 0xCu));
        gabi::store<u32>(destination + 0x10u, gabi::load<u32>(source + 0x10u));
        source += 0x10u; destination += 0x10u;
    }
}

VERIFY(0x02380CE0, copyThreeRows_02380CE0);
