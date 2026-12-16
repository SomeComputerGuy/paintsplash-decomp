#include "paintsplash.h"
struct Vtable02004E04 {
    u8 _pad0x0[0x1C];
    be<u32> mFunc0x1C;
};
struct Self02004E04 {
    gptr<Vtable02004E04> mVtable0x0;
};
PAINTSPLASH_OFFSET(Vtable02004E04, mFunc0x1C, 0x1C);
static void callVirtual0x1CAndCleanup_02004E04(Self02004E04* self)
{
    PAINTSPLASH_FUNC(0x02004E04, void, self);
    u32 result = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x1C, self);
    gabi::call<void>(0x02004DF8u, result);
}
VERIFY(0x02004E04, callVirtual0x1CAndCleanup_02004E04);
