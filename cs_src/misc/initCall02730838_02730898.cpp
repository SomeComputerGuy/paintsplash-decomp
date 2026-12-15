#include "paintsplash.h"

struct Obj02730898 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj02730898, mField0x28, 0x28);

static Obj02730898* initCall02730838_02730898(Obj02730898* self)
{
    PAINTSPLASH_FUNC(0x02730898, Obj02730898*, self);
    gabi::call<void>(0x0271EEE4, self);
    self->mField0x28 = 0x100B0E4Cu;
    gabi::call<void>(0x02730838, self);
    return self;
}

VERIFY(0x02730898, initCall02730838_02730898);
