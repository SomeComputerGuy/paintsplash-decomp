#include "paintsplash.h"

struct Holder0225E6C4 {
    u8 _pad0x954[0x954];
    be<u32> mField0x954;
};

PAINTSPLASH_OFFSET(Holder0225E6C4, mField0x954, 0x954);

static void clearField954_0225E6C4(Holder0225E6C4* self)
{
    PAINTSPLASH_FUNC(0x0225E6C4, void, self);
    self->mField0x954 = 0;
}

VERIFY(0x0225E6C4, clearField954_0225E6C4);
