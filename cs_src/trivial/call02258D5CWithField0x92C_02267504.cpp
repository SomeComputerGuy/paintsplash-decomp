#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02267504);

struct Holder02267504 {
    u8 _pad0x92C[0x92C];
    gptr<Linked02267504> mField0x92C;
};

PAINTSPLASH_OFFSET(Holder02267504, mField0x92C, 0x92C);

static void call02258D5CWithField0x92C_02267504(Holder02267504* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02267504, void, self, value);
    Linked02267504* linked = self->mField0x92C.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02258D5C, linked, value);
}

VERIFY(0x02267504, call02258D5CWithField0x92C_02267504);
