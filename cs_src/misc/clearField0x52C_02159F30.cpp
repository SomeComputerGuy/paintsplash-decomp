#include "paintsplash.h"

struct clearField0x52CObj {
    u8 _pad0x52C[0x52C];
    be<u32> mField0x52C;
};

PAINTSPLASH_OFFSET(clearField0x52CObj, mField0x52C, 0x52C);

static void clearField0x52C(clearField0x52CObj* self)
{
    PAINTSPLASH_FUNC(0x02159F30, void, self);
    self->mField0x52C = 0;
}
VERIFY(0x02159F30, clearField0x52C);
