#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267514);

struct Holder02267514 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267514> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267514, mField0x92C, 0x92C);

static void call02258D90WithField0x92C_02267514(Holder02267514* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02267514, void, self, value);
    Linked02267514* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258D90, linked, value);
}

VERIFY(0x02267514, call02258D90WithField0x92C_02267514);
