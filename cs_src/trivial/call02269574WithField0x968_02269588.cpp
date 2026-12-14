#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Linked02269588);

struct Holder02269588 {
    u8 _pad0x968[0x968];
    gptr<Linked02269588> mField0x968;
};

PAINTSPLASH_OFFSET(Holder02269588, mField0x968, 0x968);

static void call02269574WithField0x968_02269588(Holder02269588* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02269588, void, self, value);
    Linked02269588* linked = self->mField0x968.get();
    if (linked == nullptr)
        return;
    gabi::call<void>(0x02269574, linked, value);
}

VERIFY(0x02269588, call02269574WithField0x968_02269588);
