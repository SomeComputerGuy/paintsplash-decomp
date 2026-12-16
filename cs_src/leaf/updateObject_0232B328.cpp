#include "paintsplash.h"


struct Object0232B328 {
    u8 _pad0xA68[0xA68];
    be<u32> mField0xA68;
};

PAINTSPLASH_OFFSET(Object0232B328, mField0xA68, 0xA68);

static void updateObject0232B328(Object0232B328* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0232B328, void, self, arg2);
    if (gabi::call<u32>(0x02326BE0u, self, arg2) == 0u) {
        gabi::call<void>(0x0232B1A8u, self);
    }
    gabi::call<void>(0x0225793Cu, self);
    self->mField0xA68 = 0u;
}

VERIFY(0x0232B328, updateObject0232B328);
