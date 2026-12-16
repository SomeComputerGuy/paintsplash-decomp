#include "paintsplash.h"

struct Bytes36_02110BDC {
    be<u8> mBytes[36];
};

static u32 bytesEqual_02110BDC(const Bytes36_02110BDC* first, const Bytes36_02110BDC* second)
{
    PAINTSPLASH_FUNC(0x02110BDC, u32, first, second);
    for (u32 index = 0; index < 36; ++index) {
        if (first->mBytes[index] != second->mBytes[index]) {
            return 0;
        }
    }
    return 1;
}

VERIFY(0x02110BDC, bytesEqual_02110BDC);
