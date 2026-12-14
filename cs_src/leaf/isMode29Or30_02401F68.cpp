#include "paintsplash.h"

struct Mode02401F68 {
    u8 _pad0x8[8];
    be<u8> mMode;
};

PAINTSPLASH_OFFSET(Mode02401F68, mMode, 0x8);

static u32 isMode29Or30_02401F68(Mode02401F68* self)
{
    PAINTSPLASH_FUNC(0x02401F68, u32, self);
    u8 mode = self->mMode;
    if (mode < 0x1Du || mode > 0x1Fu) return 0;
    return 1;
}

VERIFY(0x02401F68, isMode29Or30_02401F68);
