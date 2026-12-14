#include "paintsplash.h"

struct FlagObject026FF59C {
    u8 _pad0x26[0x26];
    be<u8> mMode;
    u8 _pad0x27[0x189 - 0x27];
    be<u8> mOtherFlag;
};

PAINTSPLASH_OFFSET(FlagObject026FF59C, mMode, 0x26);
PAINTSPLASH_OFFSET(FlagObject026FF59C, mOtherFlag, 0x189);

static void setFlagIfNonzeroThenTail_026FF59C(FlagObject026FF59C* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x026FF59C, void, self, mode);
    self->mMode = (u8)mode;
    if ((s32)mode != 0) {
        self->mOtherFlag = 1u;
    }
    gabi::call<void>(0x026EFC3C, self);
}

VERIFY(0x026FF59C, setFlagIfNonzeroThenTail_026FF59C);
