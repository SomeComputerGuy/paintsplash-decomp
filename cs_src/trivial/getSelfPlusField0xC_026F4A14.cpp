#include "paintsplash.h"

struct Obj026F4A14 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj026F4A14, mField0xC, 0xC);

static u8* getSelfPlusField0xC_026F4A14(Obj026F4A14* self)
{
    PAINTSPLASH_FUNC(0x026F4A14, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->mField0xC.get());
}

VERIFY(0x026F4A14, getSelfPlusField0xC_026F4A14);
