#include "paintsplash.h"

struct Bytes64_0211325C {
    be<u8> mBytes[64];
};

static u32 bytesEqual_0211325C(const Bytes64_0211325C* first, const Bytes64_0211325C* second)
{
    PAINTSPLASH_FUNC(0x0211325C, u32, first, second);
    for (u32 index = 0; index < 64; ++index) {
        if (first->mBytes[index] != second->mBytes[index]) {
            return 0;
        }
    }
    return 1;
}

VERIFY(0x0211325C, bytesEqual_0211325C);
