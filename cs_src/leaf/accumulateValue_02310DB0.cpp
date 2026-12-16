#include "paintsplash.h"

struct Self02310DB0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mAccumulated0x10;
    be<u32> mField0x14;
    u8 _pad0x18[0x20];
    be<u32> mCounter0x38;
};

struct Chain02310DB0 {
    u8 _pad0x10[0x10];
    be<f32> mValue0x10;
};

struct Sub02310DB0 {
    u8 _pad0x244[0x244];
    be<u8> mFlag0x244;
};

struct Holder02310DB0 {
    u8 _pad0x50[0x50];
    be<u32> mSub0x50;
};

PAINTSPLASH_OFFSET(Self02310DB0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self02310DB0, mAccumulated0x10, 0x10);
PAINTSPLASH_OFFSET(Self02310DB0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self02310DB0, mCounter0x38, 0x38);
PAINTSPLASH_OFFSET(Chain02310DB0, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(Sub02310DB0, mFlag0x244, 0x244);
PAINTSPLASH_OFFSET(Holder02310DB0, mSub0x50, 0x50);

static void accumulateValue_02310DB0(Self02310DB0* self)
{
    PAINTSPLASH_FUNC(0x02310DB0, void, self);
    u32 first = gabi::load<u32>(0x100B5EECu);
    Chain02310DB0* chain = gabi::at<Chain02310DB0>(gabi::load<u32>(first + 0x190));
    self->mAccumulated0x10 = gabi::fadds_ppc(self->mAccumulated0x10, chain->mValue0x10);
    u32 counterBase = gabi::call<u32>(0x02306A94, self);
    f32 converted = (f32)(double)(s32)gabi::load<u32>(counterBase + 0x38);
    if (self->mAccumulated0x10 < converted) {
        return;
    }
    Holder02310DB0* holder = gabi::at<Holder02310DB0>(gabi::call<u32>(0x02306A78, self));
    u32 sub = holder->mSub0x50;
    if (sub != 0) {
        Sub02310DB0* subObject = gabi::at<Sub02310DB0>(sub);
        if (subObject->mFlag0x244 == 0) {
            return;
        }
        gabi::call<void>(0x02304F38, sub, 0u);
    }
    if (self->mField0x14 != 0) {
        gabi::call<void>(0x023778A8, self->mField0x14.get());
    }
    gabi::call<void>(0x02300AB4, gabi::call<u32>(0x02306A78, self));
    self->mField0xC = 8, self->mAccumulated0x10 = gabi::load<f32>(0x1003689Cu);
}

VERIFY(0x02310DB0, accumulateValue_02310DB0);
