#include "paintsplash.h"

struct Inner023C7EA8 {
    u8 _pad0x464[0x464];
    be<u8> mField0x464;
};

struct Owner023C7EA8 {
    u8 _pad0x4[0x4];
    gptr<Inner023C7EA8> mField0x4;
};

PAINTSPLASH_OFFSET(Owner023C7EA8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner023C7EA8, mField0x464, 0x464);

static bool isObject023C7EA8Ready_023C7EA8(Owner023C7EA8* self)
{
    PAINTSPLASH_FUNC(0x023C7EA8, bool, self);
    Inner023C7EA8* inner = self->mField0x4;
    if (inner == nullptr)
        return false;
    u32 result = gabi::call<u32>(0x02344B70, inner, 0x10040B2Cu);
    Inner023C7EA8* reloaded = self->mField0x4;
    return reloaded->mField0x464 != 0 && result != 0;
}

VERIFY(0x023C7EA8, isObject023C7EA8Ready_023C7EA8);
