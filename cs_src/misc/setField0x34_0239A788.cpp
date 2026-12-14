#include "paintsplash.h"

struct Object0239A788 {
    u8 _pad0x34[0x34];
    be<u8> mField0x34;
};

PAINTSPLASH_OFFSET(Object0239A788, mField0x34, 0x34);

static void setField0x34_0239A788(Object0239A788* self)
{
    PAINTSPLASH_FUNC(0x0239A788, void, self);
    self->mField0x34 = 1;
}

VERIFY(0x0239A788, setField0x34_0239A788);
