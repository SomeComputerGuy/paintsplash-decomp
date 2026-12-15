#include "paintsplash.h"

struct Object021155E0 {
    u8 _pad0x8[0x8];
    be<u32> mMode;
};

PAINTSPLASH_OFFSET(Object021155E0, mMode, 0x8);

static void initSelfAndSetMode6_021155E0(Object021155E0* self)
{
    PAINTSPLASH_FUNC(0x021155E0, void, self);
    gabi::call<void>(0x02114EB8, self);
    self->mMode = 6u;
}

VERIFY(0x021155E0, initSelfAndSetMode6_021155E0);
