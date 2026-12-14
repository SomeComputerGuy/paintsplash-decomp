#include "paintsplash.h"

struct SubobjectAt0x24023B8FAC {
    be<u32> mField0x0;
};

struct Owner023B8FAC {
    u8 _pad0x24[0x24];
    SubobjectAt0x24023B8FAC mField0x24;
};

PAINTSPLASH_OFFSET(Owner023B8FAC, mField0x24, 0x24);

static SubobjectAt0x24023B8FAC* getField0x24_023B8FAC(Owner023B8FAC* self)
{
    PAINTSPLASH_FUNC(0x023B8FAC, SubobjectAt0x24023B8FAC*, self);
    return &self->mField0x24;
}

VERIFY(0x023B8FAC, getField0x24_023B8FAC);
