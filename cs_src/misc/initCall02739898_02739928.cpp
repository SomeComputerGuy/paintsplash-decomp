#include "paintsplash.h"

struct Obj02739928 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj02739928, mField0x28, 0x28);

static Obj02739928* initCall02739898_02739928(Obj02739928* self)
{
    PAINTSPLASH_FUNC(0x02739928, Obj02739928*, self);
    gabi::call<void>(0x0271EEE4, self);
    self->mField0x28 = 0x100B16D8u;
    gabi::call<void>(0x02739898, self);
    return self;
}

VERIFY(0x02739928, initCall02739898_02739928);
