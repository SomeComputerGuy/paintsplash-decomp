#include "paintsplash.h"

struct Object02280EDC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object02280EDC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02280EDC, mField0x4, 0x4);

static void updateFieldsWithBit_02280EDC(Object02280EDC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02280EDC, void, self, value);
    if (self->mField0x0 == 0xFFFFFFFFu)
        self->mField0x0 = value;
    u32 bit = (value & 0x20u) != 0u ? 0u : (1u << (value & 31u));
    self->mField0x4 |= bit;
}

VERIFY(0x02280EDC, updateFieldsWithBit_02280EDC);
