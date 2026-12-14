#include "paintsplash.h"

struct Obj026F4A08 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj026F4A08, mField0x4, 0x4);

static u8* getSelfPlusField0x4_026F4A08(Obj026F4A08* self)
{
    PAINTSPLASH_FUNC(0x026F4A08, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->mField0x4.get());
}

VERIFY(0x026F4A08, getSelfPlusField0x4_026F4A08);
