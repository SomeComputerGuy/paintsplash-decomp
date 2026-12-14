#include "paintsplash.h"

struct Field0xC0230B2E4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Field0xC0230B2E4, mField0xC, 0xC);

static void setField0xC_0230B2E4(Field0xC0230B2E4* self)
{
    PAINTSPLASH_FUNC(0x0230B2E4, void, self);
    self->mField0xC = 0u;
}

VERIFY(0x0230B2E4, setField0xC_0230B2E4);
