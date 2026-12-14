#include "paintsplash.h"

struct SubobjectAt0x24023BA0C8 {
    be<u32> mField0x0;
};

struct Owner023BA0C8 {
    u8 _pad0x24[0x24];
    SubobjectAt0x24023BA0C8 mField0x24;
};

PAINTSPLASH_OFFSET(Owner023BA0C8, mField0x24, 0x24);

static SubobjectAt0x24023BA0C8* getField0x24_023BA0C8(Owner023BA0C8* self)
{
    PAINTSPLASH_FUNC(0x023BA0C8, SubobjectAt0x24023BA0C8*, self);
    return &self->mField0x24;
}

VERIFY(0x023BA0C8, getField0x24_023BA0C8);
