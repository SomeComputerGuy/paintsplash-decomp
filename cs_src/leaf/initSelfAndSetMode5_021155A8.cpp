#include "paintsplash.h"

struct Object021155A8 {
    u8 _pad0x8[0x8];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(Object021155A8, mMode, 0x8);

static void initSelfAndSetMode5_021155A8(Object021155A8* self)
{
    PAINTSPLASH_FUNC(0x021155A8, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->mMode = 5u;
}

VERIFY(0x021155A8, initSelfAndSetMode5_021155A8);
