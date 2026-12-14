#include "paintsplash.h"

struct Object026DE3D4 {
    u8 _pad0x97C[0x97C];
    be<u8> mByte0x97C;
    u8 _pad0x97E[0x1];
    be<u8> mByte0x97E;
};

PAINTSPLASH_OFFSET(Object026DE3D4, mByte0x97C, 0x97C);
PAINTSPLASH_OFFSET(Object026DE3D4, mByte0x97E, 0x97E);

static u32 setByte0x97EIfUnset_026DE3D4(Object026DE3D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026DE3D4, u32, self, value);
    if (self->mByte0x97C == 0u) {
        self->mByte0x97E = (u8)value, self->mByte0x97C = 1u;
    }
    return 1u;
}

VERIFY(0x026DE3D4, setByte0x97EIfUnset_026DE3D4);
