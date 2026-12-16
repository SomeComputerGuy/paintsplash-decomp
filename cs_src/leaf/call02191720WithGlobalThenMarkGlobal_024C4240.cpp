#include "paintsplash.h"

struct Holder024C4240 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024C4240, mField0x14, 0x14);

static void call02191720WithGlobalThenMarkGlobal_024C4240()
{
    PAINTSPLASH_FUNC(0x024C4240, void);
    gabi::call<void>(0x02191720, gabi::load<u32>(0x100B5F44u));
    auto* holder024C4240 = gabi::call<Holder024C4240*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    holder024C4240->mField0x14 = 1u;
}
VERIFY(0x024C4240, call02191720WithGlobalThenMarkGlobal_024C4240);
