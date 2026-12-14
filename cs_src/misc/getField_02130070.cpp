#include "paintsplash.h"

struct Field348Subobject02130070 {
    u8 _pad0x348[0x348];
    be<u8> mField0x348;
};

struct Field348Owner02130070 {
    u8 _pad0x90[0x90];
    gptr<Field348Subobject02130070> mField0x90;
};

PAINTSPLASH_OFFSET(Field348Owner02130070, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Field348Subobject02130070, mField0x348, 0x348);

static u32 getField0x348_02130070(Field348Owner02130070* self)
{
    PAINTSPLASH_FUNC(0x02130070, u32, self);
    return self->mField0x90->mField0x348;
}

VERIFY(0x02130070, getField0x348_02130070);
