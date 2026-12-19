#include "paintsplash.h"
#include "Class_024C02B0.h"
#include "g_globals.h"

struct Copy024C02B0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct FlagObj024C02B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Copy024C02B0, mFirst0x0, 0);
PAINTSPLASH_OFFSET(Copy024C02B0, mSecond0x4, 4);
PAINTSPLASH_OFFSET(FlagObj024C02B0, mField0x14, 0x14);

static void setGlobalFlagAndCallWithSelfCopy_024C02B0(Class_024C02B0* self)
{
    PAINTSPLASH_FUNC(0x024C02B0, void, self);
    FlagObj024C02B0* flagObj = gabi::at<FlagObj024C02B0>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    flagObj->mField0x14 = 1u;
    gabi::Local<Copy024C02B0> copy;
    copy->mFirst0x0 = self->field_0x0.get(), copy->mSecond0x4 = self->field_0x4.get();
    gabi::call<void>(0x025A41C8, copy.get());
}

VERIFY(0x024C02B0, setGlobalFlagAndCallWithSelfCopy_024C02B0);
