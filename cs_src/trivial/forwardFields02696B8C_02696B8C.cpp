#include "paintsplash.h"

struct Fields02696B8C {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Fields02696B8C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Fields02696B8C, mField0x8, 0x8);

static void forwardFields02696B8C(Fields02696B8C* self, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02696B8C, void, self, arg3, arg4);
    gabi::call<void>(0x02696B38, self->mField0x0.get(), self->mField0x8.get(), arg3, arg4);
}

VERIFY(0x02696B8C, forwardFields02696B8C);
