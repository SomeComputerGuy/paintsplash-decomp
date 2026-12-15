#include "paintsplash.h"

struct Slot025E5568 {
    u8 _pad0x14[0x14];
    gfn mSlot0x14;
    u8 _pad0xC4[0xC4 - 0x14 - 4];
    gfn mSlot0xC4;
};

struct ResultObj025E5568 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x14[0x14 - 8];
    be<u32> mField0x14;
};

struct Object025E5568 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0xA0[0xA0 - 0xC - 4];
    be<u32> mField0xA0;
};

PAINTSPLASH_OFFSET(Slot025E5568, mSlot0x14, 0x14);
PAINTSPLASH_OFFSET(Slot025E5568, mSlot0xC4, 0xC4);
PAINTSPLASH_OFFSET(ResultObj025E5568, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object025E5568, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object025E5568, mField0xA0, 0xA0);

static u32 dispatchPair025E5568(Object025E5568* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x025E5568, u32, self, argR4);
    if ((s32)gabi::call<u32>(0x025E4604, argR4) == 0)
        return 0u;
    u32 res2 = gabi::call<u32>(0x025E4604, argR4);
    Slot025E5568* slot = gabi::at<Slot025E5568>(gabi::load<u32>(res2 + 0xA0u));
    gabi::call_ptr<void>(slot->mSlot0xC4.get(), res2);
    ResultObj025E5568* result = gabi::at<ResultObj025E5568>(gabi::call<u32>(0x025E3DA8, res2));
    result->mField0x04 = 0u; result->mField0x00 = 0u;
    gabi::call<void>(0x0269660C, &self->mField0xC, &result->mField0x14);
    gabi::NativeFrame<0x18u> frame;
    gabi::store<u32>(frame + 8u, gabi::ea(self) + 4u);
    gabi::call<void>(0x026965E0, self, gabi::at<ResultObj025E5568>(frame + 8u), &result->mField0x14);
    Slot025E5568* slot2 = gabi::at<Slot025E5568>(gabi::load<u32>(res2 + 0xA0u));
    return gabi::call_ptr<u32>(slot2->mSlot0x14.get(), res2, 3u);
}

VERIFY(0x025E5568, dispatchPair025E5568);
