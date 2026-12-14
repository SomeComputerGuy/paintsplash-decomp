#include "paintsplash.h"

struct State024165B0 {
    u8 _pad0x22D[0x22D];
    be<u8> mFlag0x22D;
    u8 _pad0x22E[0x2];
    be<u32> mValue0x230;
};

PAINTSPLASH_OFFSET(State024165B0, mFlag0x22D, 0x22D);
PAINTSPLASH_OFFSET(State024165B0, mValue0x230, 0x230);
PAINTSPLASH_SIZE(State024165B0, 0x234);

static void setStateFromFlag_024165B0(State024165B0* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x024165B0, void, self, flag);
    if (flag == 0) {
        self->mFlag0x22D = 0; self->mValue0x230 = 0;
    } else {
        self->mFlag0x22D = 1; self->mValue0x230 = 0x96u;
    }
}

VERIFY(0x024165B0, setStateFromFlag_024165B0);
