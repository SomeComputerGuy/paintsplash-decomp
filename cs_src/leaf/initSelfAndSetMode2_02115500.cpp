#include "paintsplash.h"

struct Object02115500 {
    u8 _pad0x8[0x8];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(Object02115500, mMode, 0x8);

static void initSelfAndSetMode2_02115500(Object02115500* self)
{
    PAINTSPLASH_FUNC(0x02115500, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->mMode = 2u;
}

VERIFY(0x02115500, initSelfAndSetMode2_02115500);
