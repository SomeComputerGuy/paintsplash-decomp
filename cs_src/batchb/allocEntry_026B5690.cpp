#include "paintsplash.h"

struct Entry026B5690 {
    u8 _pad0x130[0x130];
    be<u32> field130;
    be<u32> field134;
    u8 _pad138[4];
    be<u32> field13C;
};

struct Pool026B5690 {
    u8 _pad0x234[0x234];
    be<u32> base;
    be<s32> limit;
    be<s32> freeCount;
    be<s32> cursor;
    be<u32> slots[64];
};

PAINTSPLASH_OFFSET(Entry026B5690, field130, 0x130);
PAINTSPLASH_OFFSET(Entry026B5690, field134, 0x134);
PAINTSPLASH_OFFSET(Entry026B5690, field13C, 0x13C);
PAINTSPLASH_OFFSET(Pool026B5690, base, 0x234);
PAINTSPLASH_OFFSET(Pool026B5690, limit, 0x238);
PAINTSPLASH_OFFSET(Pool026B5690, freeCount, 0x23C);
PAINTSPLASH_OFFSET(Pool026B5690, cursor, 0x240);
PAINTSPLASH_OFFSET(Pool026B5690, slots, 0x244);

static u32 allocEntry026B5690(Pool026B5690* pool, u32 slotIndex)
{
    PAINTSPLASH_FUNC(0x026B5690, u32, pool, slotIndex);
    u32 entryAddr = 0;
    u32 cur = (u32)pool->cursor, i = (cur, 0u);
    for (;;) {
        s32 limit = pool->limit;
        cur = cur + 1u;
        pool->cursor = (s32)cur;
        if (!((s32)cur < limit)) {
            cur = 0;
            pool->cursor = 0;
        }
        u32 base = pool->base;
        entryAddr = base + cur * 0x3F0u;
        u32 field = gabi::load<u32>(entryAddr + 0x13Cu);
        if (field == 0) {
            if (entryAddr == 0) {
                gabi::call<void>(0x026B8AE8, 0x100A67D0u);
                return 0;
            }
            break;
        }
        i = i + 1u;
        if (!((s32)i < pool->limit)) {
            gabi::call<void>(0x026B8AE8, 0x100A67D0u);
            return 0;
        }
    }
    gabi::call<void>(0xC00045C8, gabi::at<u8>(entryAddr + 0x10u), 0u, 0x3E0u);
    Entry026B5690* entry = gabi::at<Entry026B5690>(entryAddr);
    u32 slotOff = ((slotIndex << 2) | (slotIndex >> 30)) & 0xFFFFFFFCu;
    u32 slotIdx = slotOff >> 2;
    u32 slotVal = pool->slots[slotIdx];
    if ((s32)slotVal != 0) {
        gabi::store<u32>(slotVal + 0x130u, entryAddr), entry->field134 = pool->slots[slotIdx], pool->slots[slotIdx] = entryAddr, entry->field130 = 0;
    } else {
        pool->slots[slotIdx] = entryAddr, entry->field130 = 0, entry->field134 = 0;
    }
    pool->freeCount = pool->freeCount - 1;
    return entryAddr;
}

VERIFY(0x026B5690, allocEntry026B5690);
