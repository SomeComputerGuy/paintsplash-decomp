#include "paintsplash.h"

struct SubObject0x24023734F8 {
    u8 _opaque;
};

struct Obj023734F8 {
    u8 _pad0x24[0x24];
    SubObject0x24023734F8 mSubObject0x24;
};

PAINTSPLASH_OFFSET(Obj023734F8, mSubObject0x24, 0x24);

static SubObject0x24023734F8* getSubObject0x24_023734F8(Obj023734F8* self)
{
    PAINTSPLASH_FUNC(0x023734F8, SubObject0x24023734F8*, self);
    return &self->mSubObject0x24;
}

VERIFY(0x023734F8, getSubObject0x24_023734F8);
