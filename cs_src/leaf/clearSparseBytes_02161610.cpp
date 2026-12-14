#include "paintsplash.h"

struct SparseByteArrays02161610 {
    u8 _pad0x5148[0x5148];
    be<u8> mBytes0x5148[0x200];
    be<u8> mBytes0x5348[0x200];
    be<u8> mBytes0x5548[0x200];
};

PAINTSPLASH_OFFSET(SparseByteArrays02161610, mBytes0x5148, 0x5148);
PAINTSPLASH_OFFSET(SparseByteArrays02161610, mBytes0x5348, 0x5348);
PAINTSPLASH_OFFSET(SparseByteArrays02161610, mBytes0x5548, 0x5548);

static void clearSparseBytes_02161610(SparseByteArrays02161610* self)
{
    PAINTSPLASH_FUNC(0x02161610, void, self);
    for (u32 i = 0u; i < 8u; ++i) {
        u32 offset = i * 0x40u;
        self->mBytes0x5148[offset] = 0u, self->mBytes0x5348[offset] = 0u, self->mBytes0x5548[offset] = 0u;
    }
}

VERIFY(0x02161610, clearSparseBytes_02161610);
