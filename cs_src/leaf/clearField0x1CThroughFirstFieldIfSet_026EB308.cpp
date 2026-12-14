#include "paintsplash.h"

struct Inner026EB308 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

struct Object026EB308 {
    gptr<Inner026EB308> mPtr0x0;
};

PAINTSPLASH_OFFSET(Inner026EB308, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object026EB308, mPtr0x0, 0x0);

static void clearField0x1CThroughFirstFieldIfSet_026EB308(Object026EB308* self)
{
    PAINTSPLASH_FUNC(0x026EB308, void, self);
    if (self->mPtr0x0.get() == nullptr) return;
    self->mPtr0x0->mField0x1C = 0;
}

VERIFY(0x026EB308, clearField0x1CThroughFirstFieldIfSet_026EB308);
