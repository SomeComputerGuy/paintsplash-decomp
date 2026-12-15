#include "paintsplash.h"

struct Self0215B6C0 {
    u8 _pad0x307[0x307];
    be<u8> mField0x307;
    u8 _pad0x54E[0x246];
    be<u8> mField0x54E;
};

PAINTSPLASH_OFFSET(Self0215B6C0, mField0x307, 0x307);
PAINTSPLASH_OFFSET(Self0215B6C0, mField0x54E, 0x54E);

static void setFieldsBytes01_0215B6C0(Self0215B6C0* self)
{
    PAINTSPLASH_FUNC(0x0215B6C0, void, self);
    self->mField0x54E = 1;
    self->mField0x307 = static_cast<u8>(self->mField0x54E - 1);
}

VERIFY(0x0215B6C0, setFieldsBytes01_0215B6C0);
