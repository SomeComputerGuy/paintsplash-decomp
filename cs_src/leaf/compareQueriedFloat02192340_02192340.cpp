#include "paintsplash.h"

struct PairWords02192340 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct QueriedObject02192340 {
    u8 _pad0x14[0x14];
    be<u32> mSource0x14;
    u8 _pad0x18[0x910];
    be<s32> mValue0x928;
    u8 _pad0x92C[0x92C - 0x910];
};

PAINTSPLASH_OFFSET(PairWords02192340, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(PairWords02192340, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(QueriedObject02192340, mSource0x14, 0x14);
PAINTSPLASH_OFFSET(QueriedObject02192340, mValue0x928, 0x928);

static u32 compareQueriedFloat02192340(QueriedObject02192340* self)
{
    PAINTSPLASH_FUNC(0x02192340, u32, self);
    gabi::Local<PairWords02192340> local;
    gabi::call<void>(0x0212EB84, self->mSource0x14.get(), local.get());
    if ((local->mFirst0x0.get() | local->mSecond0x4.get()) == 0u) return 0u;
    u32 queried = gabi::call<u32>(0x02414A40, local.get());
    if (queried == 0u) return 0u;
    u32 queriedAgain = gabi::call<u32>(0x02414A40, local.get());
    u32 queriedObject = gabi::call<u32>(0x021348B0, queriedAgain);
    return gabi::load<f32>(queriedObject + 0x1ECu) == (f32)(f64)(s32)self->mValue0x928.get() ? 0u : 1u;
}

VERIFY(0x02192340, compareQueriedFloat02192340);
