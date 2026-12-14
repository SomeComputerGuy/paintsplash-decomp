#include "paintsplash.h"

struct LinkedObject025A0198 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct Object025A0198 {
    u8 _pad0x4[4];
    gptr<LinkedObject025A0198> mField0x4;
};

PAINTSPLASH_OFFSET(LinkedObject025A0198, mField0x50, 0x50);
PAINTSPLASH_OFFSET(LinkedObject025A0198, mField0x54, 0x54);
PAINTSPLASH_OFFSET(LinkedObject025A0198, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object025A0198, mField0x4, 0x4);

static void storeFloatsToLinkedObject_025A0198(Object025A0198* self, f32 value0x50, f32 value0x54, f32 value0x58)
{
    PAINTSPLASH_FUNC(0x025A0198, void, self, value0x50, value0x54, value0x58);
    self->mField0x4->mField0x50 = value0x50, self->mField0x4->mField0x54 = value0x54, self->mField0x4->mField0x58 = value0x58;
}

VERIFY(0x025A0198, storeFloatsToLinkedObject_025A0198);
