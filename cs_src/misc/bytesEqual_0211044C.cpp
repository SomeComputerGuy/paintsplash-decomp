#include "paintsplash.h"

struct Bytes16_0211044C {
    be<u8> mBytes[16];
};

static u32 bytesEqual_0211044C(const Bytes16_0211044C* first, const Bytes16_0211044C* second)
{
    PAINTSPLASH_FUNC(0x0211044C, u32, first, second);
    for (u32 index = 0; index < 16; ++index) {
        if (first->mBytes[index] != second->mBytes[index]) {
            return 0;
        }
    }
    return 1;
}

VERIFY(0x0211044C, bytesEqual_0211044C);
