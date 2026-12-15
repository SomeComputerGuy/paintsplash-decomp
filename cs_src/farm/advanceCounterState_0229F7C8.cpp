#include "paintsplash.h"

struct CounterInner0229F7C8 {
    u8 _pad0x0[0x3C];
    be<f32> mField0x3C;
};

struct CounterOuter0229F7C8 {
    u8 _pad0x0[0x974];
    be<u32> mField0x974;
};

struct CounterSelf0229F7C8 {
    u8 _pad0x0[0xC];
    be<u32> mCount0xC;
    be<f32> mField0x10;
    u8 _pad0x14[4];
    CounterInner0229F7C8 mInner0x18;
};

PAINTSPLASH_OFFSET(CounterInner0229F7C8, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(CounterOuter0229F7C8, mField0x974, 0x974);
PAINTSPLASH_OFFSET(CounterSelf0229F7C8, mCount0xC, 0xC);
PAINTSPLASH_OFFSET(CounterSelf0229F7C8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(CounterSelf0229F7C8, mInner0x18, 0x18);

static void advanceCounterState_0229F7C8(CounterSelf0229F7C8* self)
{
    PAINTSPLASH_FUNC(0x0229F7C8, void, self);
    u32 count = self->mCount0xC.get();
    if (count == 0) {
        if (self->mField0x10.get() < gabi::at<be<f32>>(0x100B4B8Cu)->get()) {
            return;
        }
        self->mCount0xC = count + 1u; self->mInner0x18.mField0x3C = gabi::at<be<f32>>(0x100B4BF0u)->get();
        return;
    }
    if (count == 1) {
        CounterOuter0229F7C8* outer = gabi::call<CounterOuter0229F7C8*>(0x0226DBCC, &self->mInner0x18); u32 target = gabi::at<be<u32>>(outer->mField0x974.get() + 0x10Cu)->get();
        gabi::call_ptr<void>(target, outer, 0x1002C7E0u, 0u, 0u);
        outer = gabi::call<CounterOuter0229F7C8*>(0x0226DBCC, &self->mInner0x18);
        gabi::call<void>(0x022642EC, outer, 0u, gabi::at<be<f32>>(0x1002BD20u)->get());
        outer = gabi::call<CounterOuter0229F7C8*>(0x0226DBCC, &self->mInner0x18);
        gabi::call<void>(0x02264584, outer, 0u, gabi::at<be<f32>>(0x100B4BF8u)->get());
        self->mCount0xC = self->mCount0xC.get() + 1u;
        return;
    }
    if (count == 2) {
        CounterOuter0229F7C8* outer = gabi::call<CounterOuter0229F7C8*>(0x0226DBCC, &self->mInner0x18);
        if (gabi::call<u32>(0x022644B4, outer, 0u) != 0) {
            outer = gabi::call<CounterOuter0229F7C8*>(0x0226DBCC, &self->mInner0x18); u32 target = gabi::at<be<u32>>(outer->mField0x974.get() + 0x10Cu)->get();
            gabi::call_ptr<void>(target, outer, 0x1002C7E8u, 0u, 0u);
            self->mCount0xC = self->mCount0xC.get() + 1u;
        }
        return;
    }
    if (count == 3) {
        CounterOuter0229F7C8* outer = gabi::call<CounterOuter0229F7C8*>(0x0226DBCC, &self->mInner0x18);
        if (gabi::call<u32>(0x022644B4, outer, 0u) != 0) {
            self->mCount0xC = self->mCount0xC.get() + 1u;
        }
    }
}

VERIFY(0x0229F7C8, advanceCounterState_0229F7C8);
