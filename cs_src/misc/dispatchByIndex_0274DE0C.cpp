#include "paintsplash.h"
#include "g_globals.h"

struct DispatchTable0274DE0C {
    be<u32> mEntries[32];
};

PAINTSPLASH_OFFSET(DispatchTable0274DE0C, mEntries, 0x0);

static s32 dispatchByIndex_0274DE0C(u32 index)
{
    PAINTSPLASH_FUNC(0x0274DE0C, s32, index);
    if (index - 1 >= 0x20u) return -1;
    DispatchTable0274DE0C* table = gabi::at<DispatchTable0274DE0C>(0x1018D35Cu);
    if ((s32)g_1018D358.get() != 1) {
        gabi::call<void>(0x0274DD50, table);
    }
    u32 func = table->mEntries[index - 1];
    if (index == 9 || func == 0) {
        gabi::call<void>(0x0274DDC0, index);
        return 0;
    }
    if (func != 1) {
        table->mEntries[index - 1] = 0;
        gabi::call_ptr<void>(func, index);
    }
    return 0;
}

VERIFY(0x0274DE0C, dispatchByIndex_0274DE0C);
