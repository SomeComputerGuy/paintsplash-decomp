#include "paintsplash.h"

struct Self0214527C {
    u8 _pad0x125C[0x125C];
    be<u32> mField0x125C;
};

PAINTSPLASH_OFFSET(Self0214527C, mField0x125C, 0x125C);

static void incrementField0x125C_0214527C(Self0214527C* self)
{
    PAINTSPLASH_FUNC(0x0214527C, void, self);
    self->mField0x125C += 1u;
}

VERIFY(0x0214527C, incrementField0x125C_0214527C);
