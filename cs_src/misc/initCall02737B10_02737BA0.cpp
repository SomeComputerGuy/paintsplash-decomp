#include "paintsplash.h"

struct Obj02737BA0 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj02737BA0, mField0x28, 0x28);

static Obj02737BA0* initCall02737B10_02737BA0(Obj02737BA0* self)
{
    PAINTSPLASH_FUNC(0x02737BA0, Obj02737BA0*, self);
    gabi::call<void>(0x0271EEE4, self);
    self->mField0x28 = 0x100B1450u;
    gabi::call<void>(0x02737B10, self);
    return self;
}

VERIFY(0x02737BA0, initCall02737B10_02737BA0);
