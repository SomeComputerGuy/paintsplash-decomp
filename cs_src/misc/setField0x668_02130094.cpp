#include "paintsplash.h"

struct Field0x668Subobject02130094 {
    u8 _pad0x668[0x668];
    be<u8> mField0x668;
};

struct Field0x668Owner02130094 {
    u8 _pad0x9C[0x9C];
    gptr<Field0x668Subobject02130094> mField0x9C;
};

PAINTSPLASH_OFFSET(Field0x668Owner02130094, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Field0x668Subobject02130094, mField0x668, 0x668);

static void setField0x668_02130094(Field0x668Owner02130094* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02130094, void, self, value);
    self->mField0x9C->mField0x668 = (u8)value;
}

VERIFY(0x02130094, setField0x668_02130094);
