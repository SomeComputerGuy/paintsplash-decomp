#include "paintsplash.h"

struct ZeroFields0271EE98 {
    u8 _pad0x38[0x38];
    be<u32> mWord0x38;
    be<u32> mWord0x3C;
    be<u32> mWord0x40;
    be<u32> mWord0x44;
    be<u8> mByte0x48;
    u8 _pad0x49[3];
    be<u32> mWord0x4C;
    be<u32> mWord0x50;
};

PAINTSPLASH_OFFSET(ZeroFields0271EE98, mWord0x38, 0x38);
PAINTSPLASH_OFFSET(ZeroFields0271EE98, mWord0x3C, 0x3C);
PAINTSPLASH_OFFSET(ZeroFields0271EE98, mWord0x40, 0x40);
PAINTSPLASH_OFFSET(ZeroFields0271EE98, mWord0x44, 0x44);
PAINTSPLASH_OFFSET(ZeroFields0271EE98, mByte0x48, 0x48);
PAINTSPLASH_OFFSET(ZeroFields0271EE98, mWord0x4C, 0x4C);
PAINTSPLASH_OFFSET(ZeroFields0271EE98, mWord0x50, 0x50);

static void zeroFields_0271EE98(ZeroFields0271EE98* self)
{
    PAINTSPLASH_FUNC(0x0271EE98, void, self);
    self->mWord0x50 = 0, self->mWord0x44 = 0, self->mWord0x40 = 0, self->mWord0x3C = 0, self->mWord0x4C = 0, self->mByte0x48 = 0, self->mWord0x38 = 0;
}

VERIFY(0x0271EE98, zeroFields_0271EE98);
