#include "paintsplash.h"
#include "g_globals.h"

struct Self022DB404 {
    u8 _pad0x0[0x534];
    be<u32> mField0x534;
    u8 _pad0x538[0x974 - 0x538];
    be<u32> mInner0x974;
    be<u32> mField0x978;
    u8 _pad0x97C[0x20];
    be<u32> mField0x99C;
};

PAINTSPLASH_OFFSET(Self022DB404, mField0x534, 0x534);
PAINTSPLASH_OFFSET(Self022DB404, mInner0x974, 0x974);
PAINTSPLASH_OFFSET(Self022DB404, mField0x978, 0x978);
PAINTSPLASH_OFFSET(Self022DB404, mField0x99C, 0x99C);

static void clearSlot_022DB404(Self022DB404* self)
{
    PAINTSPLASH_FUNC(0x022DB404, void, self);
    self->mField0x534 = 0;
    gabi::call<void>(0x022DA880u, self, (u32)self->mField0x99C);
    u32 inner = self->mInner0x974, fn = gabi::load<u32>(inner + 0x1FCu), argValue = gabi::load<u32>((u32)self->mField0x99C);
    gabi::call_ptr<void>(fn, self, argValue, 2u);
    u32 global;
    s32 result;
    self->mField0x99C = 0, result = gabi::call<s32>(0x02257AF4u, self), global = g_100B5048.get();
    u32 callResult;
    if (result == 0) {
        callResult = gabi::call<u32>(0x022D9AE8u, global, 1u);
    } else {
        callResult = gabi::call<u32>(0x022D9AE8u, global, 0u);
    }
    gabi::call<void>(0x0226071Cu, self, callResult);
    self->mField0x978 = 0xFFFFFFFFu;
}

VERIFY(0x022DB404, clearSlot_022DB404);
