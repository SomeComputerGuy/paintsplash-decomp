#include "paintsplash.h"

struct Linked02438E34 {
    be<u32> mValue0x0;
};

struct Object02438E34 {
    u8 _pad0x27C[0x27C];
    be<u32> mField0x27C;
    u8 _pad0x280[0x38];
    gptr<Linked02438E34> mLinked0x2B8;
};

PAINTSPLASH_OFFSET(Linked02438E34, mValue0x0, 0);
PAINTSPLASH_OFFSET(Object02438E34, mField0x27C, 0x27C);
PAINTSPLASH_OFFSET(Object02438E34, mLinked0x2B8, 0x2B8);

static void refreshLinkedValueAndForward_02438E34(Object02438E34* self)
{
    PAINTSPLASH_FUNC(0x02438E34, void, self);
    gabi::call<void>(0x0233B698, self); Linked02438E34* linked = self->mLinked0x2B8;
    if (linked->mValue0x0 == 0u) {
        linked->mValue0x0 = gabi::call<u32>(0x0267C358, self->mField0x27C.get());
    }
    gabi::call<void>(0x02343648, gabi::ea(self) + 0x208u, 0u);
}

VERIFY(0x02438E34, refreshLinkedValueAndForward_02438E34);
