#include "paintsplash.h"

struct Object02378428 {
    u8 _pad0x2C0[0x2C0];
    be<u32> mField0x2C0;
};

PAINTSPLASH_OFFSET(Object02378428, mField0x2C0, 0x2C0);

static void call02383704WithNestedObject_02378428(Object02378428* self)
{
    PAINTSPLASH_FUNC(0x02378428, void, self);
    u32 nestedArg = self->mField0x2C0;
    gabi::call<void>(0x02383704, nestedArg, self, 0u);
}

VERIFY(0x02378428, call02383704WithNestedObject_02378428);
