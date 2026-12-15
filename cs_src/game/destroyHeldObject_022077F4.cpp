#include "paintsplash.h"

struct HeldObjectHolder022077F4 {
    u8 _pad0x08[8];
    be<u32> mHeldObject;
};

PAINTSPLASH_OFFSET(HeldObjectHolder022077F4, mHeldObject, 0x08);

static void destroyHeldObject_022077F4(HeldObjectHolder022077F4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022077F4, void, self, flags);
    if (self == nullptr) return; u32 heldObject = self->mHeldObject;
    if (heldObject != 0u) {
        gabi::call<void>(0x024140A0, heldObject); self->mHeldObject = 0u;
    }
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022077F4, destroyHeldObject_022077F4);
