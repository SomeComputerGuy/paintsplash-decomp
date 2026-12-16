#include "paintsplash.h"

struct Holder024C39EC {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct FlagObj024C39EC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024C39EC, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FlagObj024C39EC, mField0x14, 0x14);

static void callWithHolderFieldAndSetGlobalFlag_024C39EC()
{
    PAINTSPLASH_FUNC(0x024C39EC, void);
    Holder024C39EC* holder = gabi::at<Holder024C39EC>(gabi::load<u32>(0x100B5F44u));
    u32 result = gabi::call<u32>(0x0218864C, holder);
    gabi::call<void>(0x0217D064, holder->mField0x2C.get(), result);
    FlagObj024C39EC* flagObj = gabi::at<FlagObj024C39EC>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    flagObj->mField0x14 = 1u;
}

VERIFY(0x024C39EC, callWithHolderFieldAndSetGlobalFlag_024C39EC);
