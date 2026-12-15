#include "paintsplash.h"

struct Owner02321474 {
    u8 _pad0x97C[0x97C];
    be<u32> mFlags0x97C;
    be<u32> mFlags0x980;
    u8 _padByte[944];
    be<s8> mByteD34;
};

PAINTSPLASH_OFFSET(Owner02321474, mFlags0x97C, 0x97C);
PAINTSPLASH_OFFSET(Owner02321474, mFlags0x980, 0x980);
PAINTSPLASH_OFFSET(Owner02321474, mByteD34, 3380);

static s32 getSignedByteD34Gated_02321474(Owner02321474* self)
{
    PAINTSPLASH_FUNC(0x02321474, s32, self);
    if ((self->mFlags0x97C & 0x24u) == 0 && (self->mFlags0x980 & 0x800u) == 0) {
        return self->mByteD34;
    }
    return 0;
}

VERIFY(0x02321474, getSignedByteD34Gated_02321474);
