#include "paintsplash.h"

struct Bytes48_02113770 {
    be<u8> mBytes[48];
};

static u32 bytesEqual_02113770(const Bytes48_02113770* first, const Bytes48_02113770* second)
{
    PAINTSPLASH_FUNC(0x02113770, u32, first, second);
    for (u32 index = 0; index < 48; ++index) {
        if (first->mBytes[index] != second->mBytes[index]) {
            return 0;
        }
    }
    return 1;
}

VERIFY(0x02113770, bytesEqual_02113770);
