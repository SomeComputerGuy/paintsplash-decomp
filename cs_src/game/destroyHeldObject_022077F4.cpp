#include "paintsplash.h"
#include "Class_022077F4.h"

static void destroyHeldObject_022077F4(Class_022077F4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022077F4, void, self, flags);
    if (self == nullptr) return; u32 heldObject = self->mHeldObject;
    if (heldObject != 0u) {
        gabi::call<void>(0x024140A0, heldObject); self->mHeldObject = 0u;
    }
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x022077F4, destroyHeldObject_022077F4);
