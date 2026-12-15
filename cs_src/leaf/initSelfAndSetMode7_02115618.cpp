#include "paintsplash.h"

struct Object02115618 {
    u8 _pad0x8[0x8];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(Object02115618, mMode, 0x8);

static void initSelfAndSetMode7_02115618(Object02115618* self)
{
    PAINTSPLASH_FUNC(0x02115618, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->mMode = 7u;
}

VERIFY(0x02115618, initSelfAndSetMode7_02115618);
