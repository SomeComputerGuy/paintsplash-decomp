#include "paintsplash.h"
struct Vtable0200976C {
    u8 _pad0x0[0x1C];
    be<u32> mFunc0x1C;
};
struct Self0200976C {
    gptr<Vtable0200976C> mVtable0x0;
};
PAINTSPLASH_OFFSET(Vtable0200976C, mFunc0x1C, 0x1C);
static void callVirtual0x1CAndCleanup_0200976C(Self0200976C* self)
{
    PAINTSPLASH_FUNC(0x0200976C, void, self);
    u32 result = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x1C, self);
    gabi::call<void>(0x02009734u, result);
}
VERIFY(0x0200976C, callVirtual0x1CAndCleanup_0200976C);
