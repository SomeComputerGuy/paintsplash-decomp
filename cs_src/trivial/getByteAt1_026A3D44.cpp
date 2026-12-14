#include "paintsplash.h"

struct Flags026A3D44 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Flags026A3D44, mField0x0, 0x0);

static u32 getByteAt1_026A3D44(Flags026A3D44* self)
{
    PAINTSPLASH_FUNC(0x026A3D44, u32, self);
    return (self->mField0x0 >> 8) & 0xFFu;
}

VERIFY(0x026A3D44, getByteAt1_026A3D44);
