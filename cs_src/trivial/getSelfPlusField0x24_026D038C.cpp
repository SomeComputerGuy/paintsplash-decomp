#include "paintsplash.h"

struct Obj026D038C {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Obj026D038C, mField0x24, 0x24);

static Obj026D038C* getSelfPlusField0x24_026D038C(Obj026D038C* self)
{
    PAINTSPLASH_FUNC(0x026D038C, Obj026D038C*, self);
    return gabi::at<Obj026D038C>(gabi::ea(self) + self->mField0x24.get());
}

VERIFY(0x026D038C, getSelfPlusField0x24_026D038C);
