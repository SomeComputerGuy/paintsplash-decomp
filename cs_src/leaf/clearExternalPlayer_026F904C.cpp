#include "paintsplash.h"

struct BasicSound026F904C {
    u8 _pad0x14[0x14];
    be<u32> mExternalPlayer;
};

PAINTSPLASH_OFFSET(BasicSound026F904C, mExternalPlayer, 0x14);

static void clearExternalPlayer_026F904C(BasicSound026F904C* self)
{
    PAINTSPLASH_FUNC(0x026F904C, void, self);
    self->mExternalPlayer = 0u;
}

VERIFY(0x026F904C, clearExternalPlayer_026F904C);
