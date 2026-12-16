#include "paintsplash.h"

struct Tmp025E5E9C {
    u8 _pad0xA0[0xA0];
    be<u32> mField0xA0;
};

struct TmpSlot025E5E9C {
    u8 _pad0xA4[0xA4];
    gfn mSlot0xA4;
    u8 _pad0xCC[0xCC - 0xA4 - 4];
    gfn mSlot0xCC;
};

struct Src025E5E9C {
    be<u32> mValues0x00[4];
};

PAINTSPLASH_OFFSET(Tmp025E5E9C, mField0xA0, 0xA0);
PAINTSPLASH_OFFSET(TmpSlot025E5E9C, mSlot0xA4, 0xA4);
PAINTSPLASH_OFFSET(TmpSlot025E5E9C, mSlot0xCC, 0xCC);

static u32 dispatchPair025E5E9C(u32 unusedArgR3, u32 obj, u32 argR5, u32 argR6, Src025E5E9C* argR7)
{
    PAINTSPLASH_FUNC(0x025E5E9C, u32, unusedArgR3, obj, argR5, argR6, argR7);
    if ((s32)gabi::call<u32>(0x025E4604, obj) == 0)
        return 0u;
    u32 res2 = gabi::call<u32>(0x025E4604, obj);
    TmpSlot025E5E9C* slot = gabi::at<TmpSlot025E5E9C>(gabi::load<u32>(res2 + 0xA0u));
    gabi::call_ptr<void>(slot->mSlot0xA4.get(), res2, argR5, argR6);
    u32 res3 = gabi::call<u32>(0x025E4604, obj);
    TmpSlot025E5E9C* slot2 = gabi::at<TmpSlot025E5E9C>(gabi::load<u32>(res3 + 0xA0u));
    gabi::Local<Src025E5E9C> frame;
    *frame.get() = *argR7;
    return gabi::call_ptr<u32>(slot2->mSlot0xCC.get(), res3, frame.get(), 0u);
}

VERIFY(0x025E5E9C, dispatchPair025E5E9C);
