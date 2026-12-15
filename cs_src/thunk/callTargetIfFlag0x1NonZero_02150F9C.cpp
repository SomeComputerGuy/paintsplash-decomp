#include "paintsplash.h"

struct Object02150F9C {
    u8 _pad0x1[1];
    be<u8> mFlag0x1;
};

PAINTSPLASH_OFFSET(Object02150F9C, mFlag0x1, 1);

static void callTargetIfFlag0x1NonZero_02150F9C(Object02150F9C* self)
{
    PAINTSPLASH_FUNC(0x02150F9C, void, self);
    u32 flag = self->mFlag0x1;
    if (flag == 0u) return;
    gabi::call<void>(0x021455BC, self);
}

VERIFY(0x02150F9C, callTargetIfFlag0x1NonZero_02150F9C);
