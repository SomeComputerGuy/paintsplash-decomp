#include "paintsplash.h"

struct GFDRelocationHeader02706E80 {
    u8 _pad0x1C[0x1C];
    be<u32> patchBase;
    be<u32> patchCount;
    be<u32> patchOffset;
};

PAINTSPLASH_OFFSET(GFDRelocationHeader02706E80, patchBase, 0x1C);
PAINTSPLASH_OFFSET(GFDRelocationHeader02706E80, patchCount, 0x20);
PAINTSPLASH_OFFSET(GFDRelocationHeader02706E80, patchOffset, 0x24);

static u32 relocate_02706E80(GFDRelocationHeader02706E80* relocation, u32 oldBase, u32 newBase, u8* data)
{
    PAINTSPLASH_FUNC(0x02706E80, u32, relocation, oldBase, newBase, data);
    u32 tableOffset = gabi::call<u32>(0x02706E78, (u32)relocation->patchOffset);
    u32 count = relocation->patchCount ^ tableOffset ^ tableOffset;
    if (!data) return 0;
    for (u32 i = 0; i < count; ++i) {
        u32 patch = gabi::load<u32>(gabi::ea(data) + tableOffset + (i << 2));
        if (!patch) continue;
        u32 offset = gabi::call<u32>(0x02706E78, patch);
        u32 target = gabi::ea(data) + offset;
        u32 value = gabi::call<u32>(0x02706E78, gabi::load<u32>(target));
        gabi::store<u32>(target, value - oldBase + newBase);
    }
    relocation->patchBase = newBase;
    return 1;
}

VERIFY(0x02706E80, relocate_02706E80);
