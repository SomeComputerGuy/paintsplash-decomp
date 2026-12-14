#include "paintsplash.h"

struct Field0xC0230F044 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Field0xC0230F044, mField0xC, 0xC);

static void setField0xC_0230F044(Field0xC0230F044* self)
{
    PAINTSPLASH_FUNC(0x0230F044, void, self);
    self->mField0xC = 1u;
}

VERIFY(0x0230F044, setField0xC_0230F044);
