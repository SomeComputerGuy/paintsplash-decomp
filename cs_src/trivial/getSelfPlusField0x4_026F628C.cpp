#include "paintsplash.h"

struct Obj026F628C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj026F628C, mField0x4, 0x4);

static u8* getSelfPlusField0x4_026F628C(Obj026F628C* self)
{
    PAINTSPLASH_FUNC(0x026F628C, u8*, self);
    return gabi::at<u8>(gabi::ea(self) + self->mField0x4.get());
}

VERIFY(0x026F628C, getSelfPlusField0x4_026F628C);
