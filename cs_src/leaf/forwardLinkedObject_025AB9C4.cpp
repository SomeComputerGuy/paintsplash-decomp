#include "paintsplash.h"

struct LinkedObjectforwardLinkedObject {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

struct HolderforwardLinkedObject {
    u8 _pad0xB0[0xB0];
    gptr<LinkedObjectforwardLinkedObject> mLinked0xB0;
};

PAINTSPLASH_OFFSET(LinkedObjectforwardLinkedObject, mField0x378, 0x378);
PAINTSPLASH_OFFSET(HolderforwardLinkedObject, mLinked0xB0, 0xB0);

static void forwardLinkedObject_025AB9C4(HolderforwardLinkedObject* self, u32 arg4, f32 argF)
{
    PAINTSPLASH_FUNC(0x025AB9C4, void, self, arg4, argF);
    u32 linkedField = self->mLinked0xB0->mField0x378;
    gabi::call<void>(0x025BCA04, linkedField, arg4, argF);
}

VERIFY(0x025AB9C4, forwardLinkedObject_025AB9C4);
