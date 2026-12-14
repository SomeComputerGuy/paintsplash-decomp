#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked0212ED38);

struct Holder0212ED38 {
    u8 _pad0x80[0x80];
    gptr<Linked0212ED38> mLinked0x80;
};

PAINTSPLASH_OFFSET(Holder0212ED38, mLinked0x80, 0x80);

static void call021590A0WithField0x80IfValueNonZero_0212ED38(Holder0212ED38* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212ED38, void, self, value);
    if (value == 0)
        return;
    gabi::call<void>(0x021590A0, self->mLinked0x80.get(), 0u, value);
}

VERIFY(0x0212ED38, call021590A0WithField0x80IfValueNonZero_0212ED38);
