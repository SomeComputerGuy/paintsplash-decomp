#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject02578834 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02578834, mField0x14, 0x14);

static void scanGlobalSlots_02578834(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02578834, void, arg3, arg4);
    u32 count = 0;
    u32 remaining = 4;
    u32 found = 0;
    for (;;) {
        found = gabi::call<u32>(0x02318160, g_100B5F08.get(), count);
        if (found != 0) {
            break;
        }
        remaining -= 1, count += 1;
        if (remaining == 0) {
            break;
        }
    }
    gabi::call<void>(0x02317D0C, found, arg3, arg4);
    FlaggedObject02578834* flagged = gabi::call<FlaggedObject02578834*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1;
}

VERIFY(0x02578834, scanGlobalSlots_02578834);
