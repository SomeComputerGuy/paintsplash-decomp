#include "paintsplash.h"

struct LinkedObjectforwardLinkedObjectValue {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

struct HolderforwardLinkedObjectValue {
    u8 _pad0xB0[0xB0];
    gptr<LinkedObjectforwardLinkedObjectValue> mLinked0xB0;
};

PAINTSPLASH_OFFSET(LinkedObjectforwardLinkedObjectValue, mField0x378, 0x378);
PAINTSPLASH_OFFSET(HolderforwardLinkedObjectValue, mLinked0xB0, 0xB0);

static u32 forwardLinkedObjectValue_025AB9DC(HolderforwardLinkedObjectValue* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x025AB9DC, u32, self, arg4);
    u32 linkedField = self->mLinked0xB0->mField0x378;
    return gabi::call<u32>(0x025BCCE0, linkedField, arg4);
}

VERIFY(0x025AB9DC, forwardLinkedObjectValue_025AB9DC);
