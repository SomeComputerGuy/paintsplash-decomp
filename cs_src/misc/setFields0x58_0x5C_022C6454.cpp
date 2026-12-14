#include "paintsplash.h"

struct Object022C6454 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Object022C6454, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object022C6454, mField0x5C, 0x5C);

static void setFields0x58_0x5C_022C6454(Object022C6454* self, u32 value58, u32 value5C)
{
    PAINTSPLASH_FUNC(0x022C6454, void, self, value58, value5C);
    u32 value = value58;
    self->mField0x58 = value;
    value = value5C;
    self->mField0x5C = value;
}

VERIFY(0x022C6454, setFields0x58_0x5C_022C6454);
