#include "paintsplash.h"

struct Obj026F3D50 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj026F3D50, mField0x4, 0x4);

static u8* getBasePlusField0x4_026F3D50(Obj026F3D50* self, u8* base)
{
    PAINTSPLASH_FUNC(0x026F3D50, u8*, self, base);
    return gabi::at<u8>(gabi::ea(base) + self->mField0x4.get());
}

VERIFY(0x026F3D50, getBasePlusField0x4_026F3D50);
