#include "paintsplash.h"
#include "g_globals.h"

struct Object02115E04 {
    u8 _pad0x38[0x38];
    be<u32> mCount0x38;
};

PAINTSPLASH_OFFSET(Object02115E04, mCount0x38, 0x38);

static u32 incrementCounter02115E04(Object02115E04* self)
{
    PAINTSPLASH_FUNC(0x02115E04, u32, self);
    if (gabi::call<u32>(0x02115DF0u, g_100B5F3C.get(), self) == 0u) return 0;
    self->mCount0x38 = self->mCount0x38.get() + 1u;
    return 1;
}

VERIFY(0x02115E04, incrementCounter02115E04);
