#include "paintsplash.h"

struct Obj02168C8C {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Obj02168C8C, mField0x40, 0x40);

static void incrementField0x40_02168C8C(Obj02168C8C* self)
{
    PAINTSPLASH_FUNC(0x02168C8C, void, self);
    self->mField0x40 += 1u;
}

VERIFY(0x02168C8C, incrementField0x40_02168C8C);
