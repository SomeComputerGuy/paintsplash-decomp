#include "paintsplash.h"

struct LinkedObject0259D908 {
    u8 _pad0x50[0x50];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
};

struct Object0259D908 {
    u8 _pad0x4[4];
    gptr<LinkedObject0259D908> mField0x4;
};

PAINTSPLASH_OFFSET(LinkedObject0259D908, mField0x50, 0x50);
PAINTSPLASH_OFFSET(LinkedObject0259D908, mField0x54, 0x54);
PAINTSPLASH_OFFSET(LinkedObject0259D908, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Object0259D908, mField0x4, 0x4);

static void storeFloatsToLinkedObject_0259D908(Object0259D908* self, f32 value0x50, f32 value0x54, f32 value0x58)
{
    PAINTSPLASH_FUNC(0x0259D908, void, self, value0x50, value0x54, value0x58);
    self->mField0x4->mField0x50 = value0x50, self->mField0x4->mField0x54 = value0x54, self->mField0x4->mField0x58 = value0x58;
}

VERIFY(0x0259D908, storeFloatsToLinkedObject_0259D908);
