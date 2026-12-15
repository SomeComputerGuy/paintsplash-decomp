#include "paintsplash.h"

struct LinkedObjectforwardLinkedObjectAndArgs {
    u8 _pad0x378[0x378];
    be<u32> mField0x378;
};

struct HolderforwardLinkedObjectAndArgs {
    u8 _pad0xB0[0xB0];
    gptr<LinkedObjectforwardLinkedObjectAndArgs> mLinked0xB0;
};

PAINTSPLASH_OFFSET(LinkedObjectforwardLinkedObjectAndArgs, mField0x378, 0x378);
PAINTSPLASH_OFFSET(HolderforwardLinkedObjectAndArgs, mLinked0xB0, 0xB0);

static void forwardLinkedObjectAndArgs_025AB9B8(HolderforwardLinkedObjectAndArgs* self, u32 arg4, u32 arg5, f32 argF)
{
    PAINTSPLASH_FUNC(0x025AB9B8, void, self, arg4, arg5, argF);
    u32 linkedField = self->mLinked0xB0->mField0x378;
    gabi::call<void>(0x025BCA98, linkedField, arg4, arg5, argF);
}

VERIFY(0x025AB9B8, forwardLinkedObjectAndArgs_025AB9B8);
