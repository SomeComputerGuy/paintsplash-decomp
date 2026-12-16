#include "paintsplash.h"

struct VTable023CA1B4 {
    u8 _pad0x1C[0x1C];
    gfn mFn0x1C;
};

struct VObj023CA1B4 {
    gptr<VTable023CA1B4> mVtable0x00;
};

struct Pair023CA1B4 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

struct Pair2_023CA1B4 {
    Pair023CA1B4 mFirst;
    Pair023CA1B4 mSecond;
};

struct Self023CA1B4 {
    u8 _pad0x00;
};

PAINTSPLASH_OFFSET(VTable023CA1B4, mFn0x1C, 0x1C);
PAINTSPLASH_OFFSET(VObj023CA1B4, mVtable0x00, 0x00);

static Pair32 dispatchAndConvert023CA1B4(Self023CA1B4* self, u32 arg4, u32 arg5, u32 arg6, f32 value)
{
    PAINTSPLASH_FUNC(0x023CA1B4, Pair32, self, arg4, arg5, arg6, value);
    (void)arg4;
    VObj023CA1B4* obj = gabi::call<VObj023CA1B4*>(0x023C94F4, self);
    if (obj == nullptr)
        return Pair32{0u, 0u};
    u32 fn = obj->mVtable0x00->mFn0x1C.get();
    gabi::call_ptr<u32>(fn, obj);
    u32 converted = gabi::call<u32>(0x023D4BBC, arg5);
    u32 combined = gabi::call<u32>(0x023C99A8, gabi::at<u8>(gabi::ea(self) + 0x20), obj, converted, arg6, value);
    gabi::FrameLocal<Pair023CA1B4> local(sizeof(Pair2_023CA1B4));
    Pair023CA1B4* pair = gabi::call<Pair023CA1B4*>(0x023C934C, local.get(), combined);
    gabi::FrameLocal<Pair023CA1B4> saved(sizeof(Pair023CA1B4));
    saved->mFirst0x00 = pair->mFirst0x00, saved->mSecond0x04 = pair->mSecond0x04;
    return Pair32{saved->mFirst0x00.get(), saved->mSecond0x04.get()};
}

VERIFY(0x023CA1B4, dispatchAndConvert023CA1B4);
