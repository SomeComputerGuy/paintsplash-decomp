#include "paintsplash.h"

struct Field0xC0230EE48 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Field0xC0230EE48, mField0xC, 0xC);

static void setField0xC_0230EE48(Field0xC0230EE48* self)
{
    PAINTSPLASH_FUNC(0x0230EE48, void, self);
    self->mField0xC = 9u;
}

VERIFY(0x0230EE48, setField0xC_0230EE48);
