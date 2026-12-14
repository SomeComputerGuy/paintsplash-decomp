#include "paintsplash.h"

struct Object0237D6C0 {
    u8 _pad0xE1[0xE1];
    be<u8> mField0xE1;
};

PAINTSPLASH_OFFSET(Object0237D6C0, mField0xE1, 0xE1);

static void setByteE1_0237D6C0(Object0237D6C0* self)
{
    PAINTSPLASH_FUNC(0x0237D6C0, void, self);
    self->mField0xE1 = 1;
}

VERIFY(0x0237D6C0, setByteE1_0237D6C0);
