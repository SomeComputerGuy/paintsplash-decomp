#include "paintsplash.h"

struct Field34BSubobject0213007C {
    u8 _pad0x34B[0x34B];
    be<u8> mField0x34B;
};

struct Field34BOwner0213007C {
    u8 _pad0x90[0x90];
    gptr<Field34BSubobject0213007C> mField0x90;
};

PAINTSPLASH_OFFSET(Field34BOwner0213007C, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Field34BSubobject0213007C, mField0x34B, 0x34B);

static u32 getField0x34B_0213007C(Field34BOwner0213007C* self)
{
    PAINTSPLASH_FUNC(0x0213007C, u32, self);
    return self->mField0x90->mField0x34B;
}

VERIFY(0x0213007C, getField0x34B_0213007C);
