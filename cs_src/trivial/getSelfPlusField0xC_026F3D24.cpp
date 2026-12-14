#include "paintsplash.h"

struct Obj026F3D24 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj026F3D24, mField0xC, 0xC);

static u8* getSelfPlusField0xC_026F3D24(Obj026F3D24* self)
{
    PAINTSPLASH_FUNC(0x026F3D24, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->mField0xC.get());
}

VERIFY(0x026F3D24, getSelfPlusField0xC_026F3D24);
