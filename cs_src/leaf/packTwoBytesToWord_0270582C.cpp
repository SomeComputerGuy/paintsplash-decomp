#include "paintsplash.h"

struct PackedBytesObject0270582C {
    u8 _pad0x02[0x02];
    be<u8> mByte0x02;
    be<u8> mByte0x03;
};

PAINTSPLASH_OFFSET(PackedBytesObject0270582C, mByte0x02, 0x02);
PAINTSPLASH_OFFSET(PackedBytesObject0270582C, mByte0x03, 0x03);

static u32 packTwoBytesToWord_0270582C(PackedBytesObject0270582C* self)
{
    PAINTSPLASH_FUNC(0x0270582C, u32, self);
    u32 lowByte = self->mByte0x02; u32 highByte = self->mByte0x03;
    return ((((lowByte << 2) | (lowByte >> 30)) & 4u) | (((s32)highByte >> 6) & 3u));
}

VERIFY(0x0270582C, packTwoBytesToWord_0270582C);
