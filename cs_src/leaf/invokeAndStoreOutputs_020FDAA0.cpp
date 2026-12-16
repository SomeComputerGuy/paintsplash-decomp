#include "paintsplash.h"

struct Pair020FDAA0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair020FDAA0, mField0x0, 0);
PAINTSPLASH_OFFSET(Pair020FDAA0, mField0x4, 4);

static u32 invokeAndStoreOutputs_020FDAA0(u32 argument3, u32 argument4, u32 argument5, u32 destinationSecond, u32 destinationFirst)
{
    PAINTSPLASH_FUNC(0x020FDAA0, u32, argument3, argument4, argument5, destinationSecond, destinationFirst);
    gabi::Local<Pair020FDAA0> local;
    u32 result = gabi::call<u32>(0x020FD944, argument3, argument4, argument5, gabi::ea(&local->mField0x4), local.get());
    if (destinationFirst != 0u) gabi::store<u32>(destinationFirst, result); u32 first = local->mField0x0; if (destinationSecond != 0u) gabi::store<u32>(destinationSecond, local->mField0x4);
    return first;
}

VERIFY(0x020FDAA0, invokeAndStoreOutputs_020FDAA0);
