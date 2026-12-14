#include "paintsplash.h"

struct Object022C53A4 {
    u8 _pad0xA50[0xA50];
    be<u32> mField0xA50;
};

PAINTSPLASH_OFFSET(Object022C53A4, mField0xA50, 0xA50);

static void setField0xA50_022C53A4(Object022C53A4* self)
{
    PAINTSPLASH_FUNC(0x022C53A4, void, self);
    self->mField0xA50 = 1;
}

VERIFY(0x022C53A4, setField0xA50_022C53A4);
