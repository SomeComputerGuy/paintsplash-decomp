#include "paintsplash.h"

struct Owner024292BC {
    u8 _pad0x268[0x268];
    be<u8> mField0x268;
    u8 _pad0x273[0xA];
    be<u8> mField0x273;
};

PAINTSPLASH_OFFSET(Owner024292BC, mField0x268, 0x268);
PAINTSPLASH_OFFSET(Owner024292BC, mField0x273, 0x273);

static void setByteField0x273ToOneAndClearField0x268_024292BC(Owner024292BC* self)
{
    PAINTSPLASH_FUNC(0x024292BC, void, self);
    self->mField0x273 = 1; self->mField0x268 = 0;
}

VERIFY(0x024292BC, setByteField0x273ToOneAndClearField0x268_024292BC);
