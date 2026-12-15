#include "paintsplash.h"

struct Object02152538 {
    u8 _pad0x1[1];
    be<u8> mFlag0x1;
};

PAINTSPLASH_OFFSET(Object02152538, mFlag0x1, 1);

static void callTargetIfFlag0x1NonZero_02152538(Object02152538* self)
{
    PAINTSPLASH_FUNC(0x02152538, void, self);
    u32 flag = self->mFlag0x1;
    if (flag == 0u) return;
    gabi::call<void>(0x02133160, self);
}

VERIFY(0x02152538, callTargetIfFlag0x1NonZero_02152538);
