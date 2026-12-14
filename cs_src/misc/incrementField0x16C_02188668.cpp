#include "paintsplash.h"

struct Owner02188668 {
    u8 _pad0x16C[0x16C];
    be<u32> mField0x16C;
};

PAINTSPLASH_OFFSET(Owner02188668, mField0x16C, 0x16C);

static void incrementField0x16C_02188668(Owner02188668* self)
{
    PAINTSPLASH_FUNC(0x02188668, void, self);
    self->mField0x16C += 1u;
}

VERIFY(0x02188668, incrementField0x16C_02188668);
