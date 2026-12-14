#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked0226761C);

struct Holder0226761C {
    u8 _pad0x92C[0x92C];
    gptr<Linked0226761C> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder0226761C, mField0x92C, 0x92C);

static void call02258EE8WithField0x92C_0226761C(Holder0226761C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0226761C, void, self, value);
    Linked0226761C* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258EE8, linked, value);
}

VERIFY(0x0226761C, call02258EE8WithField0x92C_0226761C);
