#include "paintsplash.h"

struct InitializePointer023DA264 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(InitializePointer023DA264, mField0x0, 0x0);

static void initializePointer_023DA264(InitializePointer023DA264* self)
{
    PAINTSPLASH_FUNC(0x023DA264, void, self);
    if ((u32)self->mField0x0 != 0) return; u32 manager = gabi::load<u32>(0x100B5EC0u);
    u32 context = gabi::load<u32>(manager + 8u);
    u32 created = gabi::call<u32>(0x02414550u, 0u, 0x10041194u, context, 0x600000u, 4u);
    gabi::call<void>(0x02414A0Cu, context, created); self->mField0x0 = created;
}

VERIFY(0x023DA264, initializePointer_023DA264);
