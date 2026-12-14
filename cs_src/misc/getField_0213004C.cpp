#include "paintsplash.h"

struct Field346Subobject0213004C {
    u8 _pad0x346[0x346];
    be<u8> mField0x346;
};

struct Field346Owner0213004C {
    u8 _pad0x90[0x90];
    gptr<Field346Subobject0213004C> mField0x90;
};

PAINTSPLASH_OFFSET(Field346Owner0213004C, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Field346Subobject0213004C, mField0x346, 0x346);

static u32 getField0x346_0213004C(Field346Owner0213004C* self)
{
    PAINTSPLASH_FUNC(0x0213004C, u32, self);
    return self->mField0x90->mField0x346;
}

VERIFY(0x0213004C, getField0x346_0213004C);
