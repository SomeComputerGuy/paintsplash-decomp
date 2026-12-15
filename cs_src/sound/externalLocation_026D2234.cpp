#include "paintsplash.h"

struct ArchiveFileRecord026D2234 {
    u8 _pad0x4[0x4];
    be<u32> mOffset0x4;
};

PAINTSPLASH_OFFSET(ArchiveFileRecord026D2234, mOffset0x4, 0x4);

static u32 externalLocation_026D2234(ArchiveFileRecord026D2234* self)
{
    PAINTSPLASH_FUNC(0x026D2234, u32, self);
    if (gabi::call<u32>(0x026D21CC, self) != 1u) return 0;
    return gabi::ea(self) + self->mOffset0x4;
}

VERIFY(0x026D2234, externalLocation_026D2234);
