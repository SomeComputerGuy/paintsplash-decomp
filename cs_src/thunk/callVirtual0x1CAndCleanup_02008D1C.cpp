#include "paintsplash.h"
struct Vtable02008D1C {
    u8 _pad0x0[0x1C];
    be<u32> mFunc0x1C;
};
struct Self02008D1C {
    gptr<Vtable02008D1C> mVtable0x0;
};
PAINTSPLASH_OFFSET(Vtable02008D1C, mFunc0x1C, 0x1C);
static void callVirtual0x1CAndCleanup_02008D1C(Self02008D1C* self)
{
    PAINTSPLASH_FUNC(0x02008D1C, void, self);
    u32 result = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x1C, self);
    gabi::call<void>(0x02008D0Cu, result);
}
VERIFY(0x02008D1C, callVirtual0x1CAndCleanup_02008D1C);
