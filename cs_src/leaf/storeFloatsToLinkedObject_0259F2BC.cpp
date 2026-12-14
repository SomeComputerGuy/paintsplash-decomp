#include "paintsplash.h"

struct LinkedObject0259F2BC {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct Object0259F2BC {
    u8 _pad0x4[4];
    gptr<LinkedObject0259F2BC> mField0x4;
};

PAINTSPLASH_OFFSET(LinkedObject0259F2BC, mField0x50, 0x50);
PAINTSPLASH_OFFSET(LinkedObject0259F2BC, mField0x54, 0x54);
PAINTSPLASH_OFFSET(LinkedObject0259F2BC, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0259F2BC, mField0x4, 0x4);

static void storeFloatsToLinkedObject_0259F2BC(Object0259F2BC* self, f32 value0x50, f32 value0x54, f32 value0x58)
{
    PAINTSPLASH_FUNC(0x0259F2BC, void, self, value0x50, value0x54, value0x58);
    self->mField0x4->mField0x50 = value0x50, self->mField0x4->mField0x54 = value0x54, self->mField0x4->mField0x58 = value0x58;
}

VERIFY(0x0259F2BC, storeFloatsToLinkedObject_0259F2BC);
