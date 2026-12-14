#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267524);

struct Holder02267524 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267524> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267524, mField0x92C, 0x92C);

static void call02258DC4WithField0x92C_02267524(Holder02267524* self)
{
    PAINTSPLASH_FUNC(0x02267524, void, self);
    Linked02267524* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258DC4, linked);
}

VERIFY(0x02267524, call02258DC4WithField0x92C_02267524);
