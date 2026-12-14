#include "paintsplash.h"

struct Owner0218B168 {
    u8 _pad0x8DA[0x8DA];
    be<u8> mField0x8DA;
    u8 _pad0x1F42[0x1667];
    be<u8> mField0x1F42;
};

PAINTSPLASH_OFFSET(Owner0218B168, mField0x8DA, 0x8DA);
PAINTSPLASH_OFFSET(Owner0218B168, mField0x1F42, 0x1F42);

static void setFields0x8DAAnd0x1F42To1_0218B168(Owner0218B168* self)
{
    PAINTSPLASH_FUNC(0x0218B168, void, self);
    self->mField0x1F42 = self->mField0x8DA = 1;
}

VERIFY(0x0218B168, setFields0x8DAAnd0x1F42To1_0218B168);
