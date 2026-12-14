#include "paintsplash.h"

struct Inner02322840 {
    be<u8> mField0x0;
};

struct Obj02322840 {
    u8 _pad0xD48[0xD48];
    gptr<Inner02322840> mField0xD48;
};

PAINTSPLASH_OFFSET(Obj02322840, mField0xD48, 0xD48);

static void setInnerByte0x0To0ViaField0xD4802322840(Obj02322840* self)
{
    PAINTSPLASH_FUNC(0x02322840, void, self);
    self->mField0xD48->mField0x0 = 0;
}
VERIFY(0x02322840, setInnerByte0x0To0ViaField0xD4802322840);
