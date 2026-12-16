#include "paintsplash.h"
static u32 firstIndexAtLeast_02410488(s32 key)
{
    PAINTSPLASH_FUNC(0x02410488, u32, key);
    for (u32 i = 0; i < 6; i++) {
        s32 entry = (s32)*gabi::at<be<u32>>(0x100438C4u + i * 0x14u);
        if (entry >= key) { return i; }
    }
    return 0;
}
VERIFY(0x02410488, firstIndexAtLeast_02410488);
