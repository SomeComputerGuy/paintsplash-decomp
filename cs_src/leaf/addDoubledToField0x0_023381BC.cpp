#include "paintsplash.h"

struct Object023381BC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object023381BC, mField0x0, 0x0);

static u32 addDoubledToField0x0_023381BC(Object023381BC* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x023381BC, u32, self, first, second);
    (void)second;
    return self->mField0x0 + ((first << 1) & 0xFFFFFFFEu);
}

VERIFY(0x023381BC, addDoubledToField0x0_023381BC);
