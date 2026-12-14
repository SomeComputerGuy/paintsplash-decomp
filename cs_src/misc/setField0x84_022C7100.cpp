#include "paintsplash.h"

struct Object022C7100 {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

PAINTSPLASH_OFFSET(Object022C7100, mField0x84, 0x84);

static void setField0x84_022C7100(Object022C7100* self)
{
    PAINTSPLASH_FUNC(0x022C7100, void, self);
    self->mField0x84 = 1;
}

VERIFY(0x022C7100, setField0x84_022C7100);
