#include "paintsplash.h"

struct LinkedObjectforwardLinkedObjectFloat {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

struct HolderforwardLinkedObjectFloat {
    u8 _pad0xB0[0xB0];
    gptr<LinkedObjectforwardLinkedObjectFloat> mLinked0xB0;
};

PAINTSPLASH_OFFSET(LinkedObjectforwardLinkedObjectFloat, mField0x378, 0x378);
PAINTSPLASH_OFFSET(HolderforwardLinkedObjectFloat, mLinked0xB0, 0xB0);

static void forwardLinkedObjectFloat_025AB9D0(HolderforwardLinkedObjectFloat* self, f32 argF)
{
    PAINTSPLASH_FUNC(0x025AB9D0, void, self, argF);
    u32 linkedField = self->mLinked0xB0->mField0x378;
    gabi::call<void>(0x025BCC68, linkedField, argF);
}

VERIFY(0x025AB9D0, forwardLinkedObjectFloat_025AB9D0);
