#include "paintsplash.h"

struct ArchiveFileRecord026D21F8 {
    u8 _pad0x4[0x4];
    be<u32> mOffset0x4;
};

PAINTSPLASH_OFFSET(ArchiveFileRecord026D21F8, mOffset0x4, 0x4);

static u32 embeddedLocation_026D21F8(ArchiveFileRecord026D21F8* self)
{
    PAINTSPLASH_FUNC(0x026D21F8, u32, self);
    if (gabi::call<u32>(0x026D21CC, self) != 0u) return 0;
    return gabi::ea(self) + self->mOffset0x4;
}

VERIFY(0x026D21F8, embeddedLocation_026D21F8);
