#include "paintsplash.h"

struct Object02609BF8 {
    u8 _pad0x18[0x18];
    be<u8> mField0x18;
};

PAINTSPLASH_OFFSET(Object02609BF8, mField0x18, 0x18);

static void setField0x18ToOne_02609BF8(Object02609BF8* self)
{
    PAINTSPLASH_FUNC(0x02609BF8, void, self);
    self->mField0x18 = 1;
}

VERIFY(0x02609BF8, setField0x18ToOne_02609BF8);
