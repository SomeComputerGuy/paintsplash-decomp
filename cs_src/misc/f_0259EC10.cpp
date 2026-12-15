#include "paintsplash.h"

struct Obj0259EC10 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Obj0259EC10, mField0x30, 0x30);

static void apply0259EC10(Obj0259EC10* self)
{
    PAINTSPLASH_FUNC(0x0259EC10, void, self);
    u32 flags = self->mField0x30.get(), mask = gabi::load<u32>(0x10165B34u);
    u32 onlyInFlags = flags & ~mask, onlyInMask = mask & ~flags;
    gabi::call<void>(0x0259E804, self, 0x1016392Cu, onlyInMask, onlyInFlags);
    gabi::call<void>(0x0259E804, self, 0x10164A30u, onlyInMask, onlyInFlags);
    self->mField0x30 = gabi::load<u32>(0x10165B34u);
    gabi::store<u32>(0x10165B34u, 0u);
}

VERIFY(0x0259EC10, apply0259EC10);
