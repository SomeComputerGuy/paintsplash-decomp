#include "paintsplash.h"

struct Owner023214A0 {
    u8 _pad0x97C[0x97C];
    be<u32> mFlags0x97C;
    be<u32> mFlags0x980;
    u8 _padByte[945];
    be<s8> mByteD35;
};

PAINTSPLASH_OFFSET(Owner023214A0, mFlags0x97C, 0x97C);
PAINTSPLASH_OFFSET(Owner023214A0, mFlags0x980, 0x980);
PAINTSPLASH_OFFSET(Owner023214A0, mByteD35, 3381);

static s32 getSignedByteD35Gated_023214A0(Owner023214A0* self)
{
    PAINTSPLASH_FUNC(0x023214A0, s32, self);
    if ((self->mFlags0x97C & 0x24u) == 0 && (self->mFlags0x980 & 0x800u) == 0) {
        return self->mByteD35;
    }
    return 0;
}

VERIFY(0x023214A0, getSignedByteD35Gated_023214A0);
