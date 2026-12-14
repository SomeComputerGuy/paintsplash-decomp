#include "paintsplash.h"

struct Object0262BDD0 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(Object0262BDD0, mField0x38, 0x38);

static u32 field0x38IsNot0x14_0262BDD0(Object0262BDD0* self)
{
    PAINTSPLASH_FUNC(0x0262BDD0, u32, self);
    return (self->mField0x38 ^ 0x14u) != 0u ? 1u : 0u;
}

VERIFY(0x0262BDD0, field0x38IsNot0x14_0262BDD0);
