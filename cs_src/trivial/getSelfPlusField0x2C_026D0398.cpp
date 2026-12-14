#include "paintsplash.h"

struct Obj026D0398 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Obj026D0398, mField0x2C, 0x2C);

static Obj026D0398* getSelfPlusField0x2C_026D0398(Obj026D0398* self)
{
    PAINTSPLASH_FUNC(0x026D0398, Obj026D0398*, self);
    return gabi::at<Obj026D0398>(gabi::ea(self) + self->mField0x2C.get());
}

VERIFY(0x026D0398, getSelfPlusField0x2C_026D0398);
