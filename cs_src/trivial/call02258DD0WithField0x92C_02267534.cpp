#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267534);

struct Holder02267534 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267534> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267534, mField0x92C, 0x92C);

static void call02258DD0WithField0x92C_02267534(Holder02267534* self)
{
    PAINTSPLASH_FUNC(0x02267534, void, self);
    Linked02267534* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258DD0, linked);
}

VERIFY(0x02267534, call02258DD0WithField0x92C_02267534);
