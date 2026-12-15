#include "paintsplash.h"

static u32 findEntryByName_02385550(u32 self, u32 name)
{
    PAINTSPLASH_FUNC(0x02385550, u32, self, name);
    u32 node = gabi::at<be<u32>>(gabi::at<be<u32>>(self + 0x7Cu)[0])[0];
    while ((s32)node != 0) {
        for (u32 index = 0;; ++index) {
            u8 entryByte = gabi::at<be<u8>>(node + 0x10u + index)[0]; u8 nameByte = gabi::at<be<u8>>(name + index)[0];
            if (entryByte != nameByte)
                break;
            if (entryByte == 0)
                return node;
        }
        node = gabi::at<be<u32>>(node + 4u)[0];
    }
    return 0;
}

VERIFY(0x02385550, findEntryByName_02385550);
