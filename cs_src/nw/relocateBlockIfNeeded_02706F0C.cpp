#include "paintsplash.h"

struct RelocationHeader02706F0C {
    u8 _pad0x1C[0x1C];
    be<u32> mPatchBase;
    u8 _pad0x20[4];
};

PAINTSPLASH_OFFSET(RelocationHeader02706F0C, mPatchBase, 0x1C);
PAINTSPLASH_SIZE(RelocationHeader02706F0C, 0x24);

static u32 relocateBlockIfNeeded_02706F0C(u32 size, u8* data)
{
    PAINTSPLASH_FUNC(0x02706F0C, u32, size, data);
    if (data == nullptr) return 0; RelocationHeader02706F0C* relocation = gabi::at<RelocationHeader02706F0C>(gabi::ea(data) + size - 0x28u);
    if (relocation->mPatchBase != 0) return 1;
    return gabi::call<u32>(0x02706E80, relocation, 0u, data, data);
}

VERIFY(0x02706F0C, relocateBlockIfNeeded_02706F0C);
