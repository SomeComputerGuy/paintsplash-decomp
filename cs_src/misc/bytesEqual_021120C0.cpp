#include "paintsplash.h"

struct Bytes48_021120C0 {
    be<u8> mBytes[48];
};

static u32 bytesEqual_021120C0(const Bytes48_021120C0* first, const Bytes48_021120C0* second)
{
    PAINTSPLASH_FUNC(0x021120C0, u32, first, second);
    for (u32 index = 0; index < 48; ++index) {
        if (first->mBytes[index] != second->mBytes[index]) {
            return 0;
        }
    }
    return 1;
}

VERIFY(0x021120C0, bytesEqual_021120C0);
