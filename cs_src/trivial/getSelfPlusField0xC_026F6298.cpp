#include "paintsplash.h"

struct Obj026F6298 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj026F6298, mField0xC, 0xC);

static u8* getSelfPlusField0xC_026F6298(Obj026F6298* self)
{
    PAINTSPLASH_FUNC(0x026F6298, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->mField0xC.get());
}

VERIFY(0x026F6298, getSelfPlusField0xC_026F6298);
