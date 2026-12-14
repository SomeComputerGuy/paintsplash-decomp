#include "paintsplash.h"

struct Field347Subobject02130064 {
    u8 _pad0x347[0x347];
    be<u8> mField0x347;
};

struct Field347Owner02130064 {
    u8 _pad0x90[0x90];
    gptr<Field347Subobject02130064> mField0x90;
};

PAINTSPLASH_OFFSET(Field347Owner02130064, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Field347Subobject02130064, mField0x347, 0x347);

static u32 getField0x347_02130064(Field347Owner02130064* self)
{
    PAINTSPLASH_FUNC(0x02130064, u32, self);
    return self->mField0x90->mField0x347;
}

VERIFY(0x02130064, getField0x347_02130064);
