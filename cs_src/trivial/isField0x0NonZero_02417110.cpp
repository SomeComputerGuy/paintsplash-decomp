#include "paintsplash.h"

struct Obj02417110 {
    be<u32> mField0x0;
};

static u32 isField0x0NonZero_02417110(Obj02417110* self)
{
    PAINTSPLASH_FUNC(0x02417110, u32, self);
    return self->mField0x0 != 0;
}

VERIFY(0x02417110, isField0x0NonZero_02417110);
