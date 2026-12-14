#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267644);

struct Holder02267644 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267644> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267644, mField0x92C, 0x92C);

static void call02258ED4WithField0x92C_02267644(Holder02267644* self)
{
    PAINTSPLASH_FUNC(0x02267644, void, self);
    Linked02267644* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258ED4, linked);
}

VERIFY(0x02267644, call02258ED4WithField0x92C_02267644);
