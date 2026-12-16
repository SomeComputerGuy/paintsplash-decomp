#include "paintsplash.h"

struct Bytes24_02110A78 {
    be<u8> mBytes[24];
};

static u32 bytesEqual_02110A78(const Bytes24_02110A78* first, const Bytes24_02110A78* second)
{
    PAINTSPLASH_FUNC(0x02110A78, u32, first, second);
    for (u32 index = 0; index < 24; ++index) {
        if (first->mBytes[index] != second->mBytes[index]) {
            return 0;
        }
    }
    return 1;
}

VERIFY(0x02110A78, bytesEqual_02110A78);
