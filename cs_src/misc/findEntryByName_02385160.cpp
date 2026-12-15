#include "paintsplash.h"

struct NamedEntry02385160 {
    u8 _pad0x2BC[0x2BC];
    be<u32> mField0x2BC;
    be<u32> mFirst;
};

PAINTSPLASH_OFFSET(NamedEntry02385160, mField0x2BC, 0x2BC);

static u32 findEntryByName_02385160(u32 self, u32 name)
{
    PAINTSPLASH_FUNC(0x02385160, u32, self, name);
    u32 node = gabi::at<be<u32>>(gabi::at<be<u32>>(self + 0x90u)[0])[0];
    while ((s32)node != 0) {
        for (u32 index = 0;; ++index) {
            u8 entryByte = gabi::at<be<u8>>(node + 0x2C4u + index)[0]; u8 nameByte = gabi::at<be<u8>>(name + index)[0];
            if (entryByte != nameByte)
                break;
            if (entryByte == 0)
                return node;
        }
        node = gabi::at<be<u32>>(node + 0x2BCu)[0];
    }
    return 0;
}

VERIFY(0x02385160, findEntryByName_02385160);
