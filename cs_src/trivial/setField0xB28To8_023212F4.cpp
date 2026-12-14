#include "paintsplash.h"

struct Owner023212F4 {
    u8 _pad0xB28[0xB28];
    be<u32> mField0xB28;
};

PAINTSPLASH_OFFSET(Owner023212F4, mField0xB28, 0xB28);

static void setField0xB28To8_023212F4(Owner023212F4* self)
{
    PAINTSPLASH_FUNC(0x023212F4, void, self);
    self->mField0xB28 = 8u;
}

VERIFY(0x023212F4, setField0xB28To8_023212F4);
