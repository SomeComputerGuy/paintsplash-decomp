#include "paintsplash.h"
#include "g_globals.h"

struct Holder024ABD70 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Holder024ABD70, mField0x14, 0x14);

static void call0215C924WithChainedResultThenMarkGlobal_024ABD70(u8* self)
{
    PAINTSPLASH_FUNC(0x024ABD70, void, self);
    u32 result = gabi::call<u32>(0x02414A40, self);
    u32 next = gabi::call<u32>(0x02134D2C, result);
    gabi::call<void>(0x0215C924, next);
    auto* holder024ABD70 = gabi::call<Holder024ABD70*>(0x0211CF98, g_100B5F3C.get());
    holder024ABD70->mField0x14 = 1u;
}
VERIFY(0x024ABD70, call0215C924WithChainedResultThenMarkGlobal_024ABD70);
