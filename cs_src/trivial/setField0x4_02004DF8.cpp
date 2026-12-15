#include "paintsplash.h"

struct Self02004DF8 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Self02004DF8, mField0x4, 0x4);

static void setField0x4_02004DF8(Self02004DF8* self)
{
    PAINTSPLASH_FUNC(0x02004DF8, void, self);
    self->mField0x4 = 1;
}
VERIFY(0x02004DF8, setField0x4_02004DF8);
