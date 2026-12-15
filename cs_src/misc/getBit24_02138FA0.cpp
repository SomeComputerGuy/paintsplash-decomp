#include "paintsplash.h"

struct Flags02138FA0 {
    u8 _pad0x1170[0x1170];
    be<u32> mField0x1170;
};

PAINTSPLASH_OFFSET(Flags02138FA0, mField0x1170, 0x1170);

static u32 getBit24_02138FA0(Flags02138FA0* self)
{
    PAINTSPLASH_FUNC(0x02138FA0, u32, self);
    return (self->mField0x1170 >> 24) & 1u;
}

VERIFY(0x02138FA0, getBit24_02138FA0);
