#include "paintsplash.h"

struct PendingQueue022289A8 {
    u8 _pad0x14[0x14];
    be<u32> mBegin0x14;
    be<u32> mEnd0x18;
};

PAINTSPLASH_OFFSET(PendingQueue022289A8, mBegin0x14, 0x14);
PAINTSPLASH_OFFSET(PendingQueue022289A8, mEnd0x18, 0x18);

static void drainPendingValues_022289A8()
{
    PAINTSPLASH_FUNC(0x022289A8, void);
    PendingQueue022289A8* queue = gabi::at<PendingQueue022289A8>(0x10125E58u); u32 cursor = queue->mBegin0x14; u32 end = queue->mEnd0x18;
    while (cursor != end) {
        u32 value = *gabi::at<be<u32>>(cursor);
        if (value != 0) {
            gabi::call<void>(0x020004B0, value, 1u, 0u); gabi::call<void>(0x0241406C, value);
        }
        cursor += 4u;
    }
    cursor = queue->mBegin0x14; queue->mEnd0x18 = cursor;
}
VERIFY(0x022289A8, drainPendingValues_022289A8);
