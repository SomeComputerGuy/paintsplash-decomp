#include "paintsplash.h"

struct ModeTarget025EC47C {
    u8 _pad0x190C[0x190C];
    be<u32> mMode;
    u8 _pad0x1910[0xE0];
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(ModeTarget025EC47C, mMode, 0x190C);
PAINTSPLASH_OFFSET(ModeTarget025EC47C, mFlag, 0x19F0);

static void storeModeAndFlag_025EC47C(ModeTarget025EC47C* self, u32 kind)
{
    PAINTSPLASH_FUNC(0x025EC47C, void, self, kind);
    self->mMode = kind == 0 ? 2 : 4; self->mFlag = 1;
}

VERIFY(0x025EC47C, storeModeAndFlag_025EC47C);
