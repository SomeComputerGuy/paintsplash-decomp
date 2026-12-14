#include "paintsplash.h"

struct Holder023E050C {
    u8 _pad0x48B42C[0x48B42C];
    be<u8> mField0x48B42C;
};

PAINTSPLASH_OFFSET(Holder023E050C, mField0x48B42C, 0x48B42C);

static u32 getField0x48B42C_023E050C(Holder023E050C* self)
{
    PAINTSPLASH_FUNC(0x023E050C, u32, self);
    return self->mField0x48B42C;
}

VERIFY(0x023E050C, getField0x48B42C_023E050C);
