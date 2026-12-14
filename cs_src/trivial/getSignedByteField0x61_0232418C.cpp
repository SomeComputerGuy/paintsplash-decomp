#include "paintsplash.h"

struct Owner0232418C {
    u8 _pad0x61[0x61];
    be<s8> mField0x61;
};

PAINTSPLASH_OFFSET(Owner0232418C, mField0x61, 0x61);

static s32 getSignedByteField0x61_0232418C(Owner0232418C* self)
{
    PAINTSPLASH_FUNC(0x0232418C, s32, self);
    return self->mField0x61;
}

VERIFY(0x0232418C, getSignedByteField0x61_0232418C);
