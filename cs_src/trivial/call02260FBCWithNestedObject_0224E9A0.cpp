#include "paintsplash.h"

struct Object0224E9A0 {
    u8 _pad0x4[0x4];
    be<u32> mNested0x4;
};

PAINTSPLASH_OFFSET(Object0224E9A0, mNested0x4, 0x4);

static void call02260FBCWithNestedObject_0224E9A0(Object0224E9A0* self)
{
    PAINTSPLASH_FUNC(0x0224E9A0, void, self);
    u32 nested = self->mNested0x4;
    gabi::call<void>(0x02260FBC, nested, 0x10029C48u, 0u);
}

VERIFY(0x0224E9A0, call02260FBCWithNestedObject_0224E9A0);
