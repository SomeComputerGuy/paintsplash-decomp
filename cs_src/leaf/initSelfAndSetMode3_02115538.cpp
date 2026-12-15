#include "paintsplash.h"

struct Object02115538 {
    u8 _pad0x8[0x8];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(Object02115538, mMode, 0x8);

static void initSelfAndSetMode3_02115538(Object02115538* self)
{
    PAINTSPLASH_FUNC(0x02115538, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->mMode = 3u;
}

VERIFY(0x02115538, initSelfAndSetMode3_02115538);
