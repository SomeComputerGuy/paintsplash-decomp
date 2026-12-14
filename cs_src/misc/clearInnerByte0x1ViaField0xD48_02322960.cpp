#include "paintsplash.h"

struct Inner02322960 {
    u8 _pad0x0[0x1];
    be<u8> mField0x1;
};

struct Obj02322960 {
    u8 _pad0xD48[0xD48];
    gptr<Inner02322960> mField0xD48;
};

PAINTSPLASH_OFFSET(Inner02322960, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Obj02322960, mField0xD48, 0xD48);

static void clearInnerByte0x1ViaField0xD4802322960(Obj02322960* self)
{
    PAINTSPLASH_FUNC(0x02322960, void, self);
    self->mField0xD48->mField0x1 = 0;
}
VERIFY(0x02322960, clearInnerByte0x1ViaField0xD4802322960);
