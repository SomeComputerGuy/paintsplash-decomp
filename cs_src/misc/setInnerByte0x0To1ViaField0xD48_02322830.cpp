#include "paintsplash.h"

struct Inner02322830 {
    be<u8> mField0x0;
};

struct Obj02322830 {
    u8 _pad0xD48[0xD48];
    gptr<Inner02322830> mField0xD48;
};

PAINTSPLASH_OFFSET(Obj02322830, mField0xD48, 0xD48);

static void setInnerByte0x0To1ViaField0xD4802322830(Obj02322830* self)
{
    PAINTSPLASH_FUNC(0x02322830, void, self);
    self->mField0xD48->mField0x0 = 1;
}
VERIFY(0x02322830, setInnerByte0x0To1ViaField0xD4802322830);
