#include "paintsplash.h"

static void findFirstMatch02578908(u32 self)
{
    PAINTSPLASH_FUNC(0x02578908, void, self);
    u32 found = 0u; for (u32 index = 0; index < 4u; index++) {
        found = gabi::call<u32>(0x02318160, gabi::at<be<u32>>(0x100B5F08u)->get(), index);
        if ((s32)found != 0)
            break;
    }
    gabi::call<void>(0x02317CF4, found, self);
    u32 context = gabi::call<u32>(0x0211CF98, gabi::at<be<u32>>(0x100B5F3Cu)->get());
    *gabi::at<be<u32>>(context + 0x14u) = 1u;
}

VERIFY(0x02578908, findFirstMatch02578908);
