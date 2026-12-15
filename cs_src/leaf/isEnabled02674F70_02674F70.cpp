#include "paintsplash.h"

struct State02674F70 {
    u8 _pad0x1D0[0x1D0];
    be<u8> mFlag0x1D0;
    u8 _pad0x1E0[0x1E0 - 0x1D1];
    be<s32> mMode0x1E0;
};

PAINTSPLASH_OFFSET(State02674F70, mFlag0x1D0, 0x1D0);
PAINTSPLASH_OFFSET(State02674F70, mMode0x1E0, 0x1E0);

static u32 isEnabled02674F70(State02674F70* self)
{
    PAINTSPLASH_FUNC(0x02674F70, u32, self);
    if (self->mMode0x1E0 != 1) {
        return 0;
    }
    return self->mFlag0x1D0 != 0 ? 1u : 0u;
}

VERIFY(0x02674F70, isEnabled02674F70);
