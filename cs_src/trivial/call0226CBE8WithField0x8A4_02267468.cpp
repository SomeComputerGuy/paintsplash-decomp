#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267468);

struct Holder02267468 {
    u8 _pad0x8A4[0x8A4];
    gptr<Linked02267468> mField0x8A4;
};

PAINTSPLASH_OFFSET(Holder02267468, mField0x8A4, 0x8A4);

static void call0226CBE8WithField0x8A4_02267468(Holder02267468* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02267468, void, self, value);
    Linked02267468* linked = self->mField0x8A4.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x0226CBE8, linked, value);
}

VERIFY(0x02267468, call0226CBE8WithField0x8A4_02267468);
