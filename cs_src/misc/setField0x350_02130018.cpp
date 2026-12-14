#include "paintsplash.h"

struct Field0x350Subobject02130018 {
    u8 _pad0x350[0x350];
    be<u16> mField0x350;
};

struct Field0x350Owner02130018 {
    u8 _pad0x90[0x90];
    gptr<Field0x350Subobject02130018> mField0x90;
};

PAINTSPLASH_OFFSET(Field0x350Owner02130018, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Field0x350Subobject02130018, mField0x350, 0x350);

static void setField0x350_02130018(Field0x350Owner02130018* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02130018, void, self, value);
    self->mField0x90->mField0x350 = (u16)value;
}

VERIFY(0x02130018, setField0x350_02130018);
