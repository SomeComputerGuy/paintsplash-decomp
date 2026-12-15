#include "paintsplash.h"

struct Vtable0226E018 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Resolved0226E018 {
    gptr<Vtable0226E018> mVtable0x0;
};

PAINTSPLASH_OPAQUE(Self0226E018);
PAINTSPLASH_OFFSET(Vtable0226E018, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Resolved0226E018, mVtable0x0, 0x0);

static u32 invokeResolvedEntry0226E018(Self0226E018* self)
{
    PAINTSPLASH_FUNC(0x0226E018, u32, self);
    if (gabi::call<Resolved0226E018*>(0x02414A40, self) == nullptr) return 0u;
    Resolved0226E018* resolved = gabi::call<Resolved0226E018*>(0x02414A40, self);
    return gabi::call_ptr<u32>(resolved->mVtable0x0->mFunc0x34.get(), resolved);
}

VERIFY(0x0226E018, invokeResolvedEntry0226E018);
