#include "paintsplash.h"

struct FlaggedObject0238DB88 {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

PAINTSPLASH_OFFSET(FlaggedObject0238DB88, mField0x84, 0x84);

static void setFieldBit_0238DB88(FlaggedObject0238DB88* self)
{
    PAINTSPLASH_FUNC(0x0238DB88, void, self);
    gabi::call<void>(0x0238C95C, self, 0u);
    self->mField0x84 = (u32)self->mField0x84 | 0x80u;
}

VERIFY(0x0238DB88, setFieldBit_0238DB88);
