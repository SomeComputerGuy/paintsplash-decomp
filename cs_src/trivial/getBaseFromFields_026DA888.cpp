#include "paintsplash.h"

struct Obj026DA888 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x18[0xC];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Obj026DA888, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj026DA888, mField0x18, 0x18);

static u8* getBaseFromFields_026DA888(Obj026DA888* self)
{
    PAINTSPLASH_FUNC(0x026DA888, u8*, self);
    return gabi::at<u8>(self->mField0x8.get() + self->mField0x18.get());
}

VERIFY(0x026DA888, getBaseFromFields_026DA888);
