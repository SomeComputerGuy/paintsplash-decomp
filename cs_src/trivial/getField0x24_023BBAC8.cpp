#include "paintsplash.h"

struct SubobjectAt0x24023BBAC8 {
    be<u32> mField0x0;
};

struct Owner023BBAC8 {
    u8 _pad0x24[0x24];
    SubobjectAt0x24023BBAC8 mField0x24;
};

PAINTSPLASH_OFFSET(Owner023BBAC8, mField0x24, 0x24);

static SubobjectAt0x24023BBAC8* getField0x24_023BBAC8(Owner023BBAC8* self)
{
    PAINTSPLASH_FUNC(0x023BBAC8, SubobjectAt0x24023BBAC8*, self);
    return &self->mField0x24;
}

VERIFY(0x023BBAC8, getField0x24_023BBAC8);
