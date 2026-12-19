#include "paintsplash.h"
#include "g_globals.h"

struct MutexInstance02594100 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MutexInstance02594100, mField0x14, 0x14);

static u32 invokeDispatchSequence_02594100(void* first, void* second)
{
    PAINTSPLASH_FUNC(0x02594100, u32, first, second);
    u32 converted = gabi::call<u32>(0x0211E564, first);
    u32 global = gabi::call<u32>(0x0265E8E0);
    u32 dispatched = gabi::call<u32>(0x02658F0C, global, converted);
    if (dispatched != 0u) {
        gabi::call<u32>(0x02661604, dispatched, second);
    }
    u32 instance = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<MutexInstance02594100>(instance)->mField0x14 = 1;
    return instance;
}

VERIFY(0x02594100, invokeDispatchSequence_02594100);
