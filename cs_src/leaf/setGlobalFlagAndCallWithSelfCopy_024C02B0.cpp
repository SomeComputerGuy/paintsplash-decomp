#include "paintsplash.h"

struct Self024C02B0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Copy024C02B0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct FlagObj024C02B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self024C02B0, mField0x0, 0);
PAINTSPLASH_OFFSET(Self024C02B0, mField0x4, 4);
PAINTSPLASH_OFFSET(Copy024C02B0, mFirst0x0, 0);
PAINTSPLASH_OFFSET(Copy024C02B0, mSecond0x4, 4);
PAINTSPLASH_OFFSET(FlagObj024C02B0, mField0x14, 0x14);

static void setGlobalFlagAndCallWithSelfCopy_024C02B0(Self024C02B0* self)
{
    PAINTSPLASH_FUNC(0x024C02B0, void, self);
    FlagObj024C02B0* flagObj = gabi::at<FlagObj024C02B0>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    flagObj->mField0x14 = 1u;
    gabi::Local<Copy024C02B0> copy;
    copy->mFirst0x0 = self->mField0x0.get(), copy->mSecond0x4 = self->mField0x4.get();
    gabi::call<void>(0x025A41C8, copy.get());
}

VERIFY(0x024C02B0, setGlobalFlagAndCallWithSelfCopy_024C02B0);
