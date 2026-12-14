#include "paintsplash.h"

struct Obj026D0380 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj026D0380, mField0x4, 0x4);

static Obj026D0380* getSelfPlusField0x4_026D0380(Obj026D0380* self)
{
    PAINTSPLASH_FUNC(0x026D0380, Obj026D0380*, self);
    return gabi::at<Obj026D0380>(gabi::ea(self) + self->mField0x4.get());
}

VERIFY(0x026D0380, getSelfPlusField0x4_026D0380);
