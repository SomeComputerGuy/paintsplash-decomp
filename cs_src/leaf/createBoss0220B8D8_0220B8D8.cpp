#include "paintsplash.h"

struct Boss0220B8D8 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x24[0x1248 - 0x24];
    be<u32> mField0x1248;
    be<u32> mField0x124C;
    be<u32> mField0x1250;
};

PAINTSPLASH_OFFSET(Boss0220B8D8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Boss0220B8D8, mField0x1248, 0x1248);
PAINTSPLASH_OFFSET(Boss0220B8D8, mField0x124C, 0x124C);
PAINTSPLASH_OFFSET(Boss0220B8D8, mField0x1250, 0x1250);

static u32 createBoss0220B8D8(u32 selfAddr)
{
    PAINTSPLASH_FUNC(0x0220B8D8, u32, selfAddr);
    u32 ptr = selfAddr;
    if (ptr == 0u) {
        ptr = gabi::call<u32>(0x02413DAC, 0x1258u);
        if (ptr == 0u) {
            return ptr;
        }
    }
    Boss0220B8D8* self = gabi::at<Boss0220B8D8>(ptr);
    gabi::call<void>(0xC0004A40u, ptr);
    self->mField0x20 = 0xFFFFFFFFu;
    gabi::call<void>(0xC0004A38u, ptr + 0x28u);
    self->mField0x1248 = 0u;
    u32 created = gabi::call<u32>(0x02413E40, 0x2CCu, 0x40u, 0x6C63u);
    if (created != 0u) {
        gabi::call<void>(0x0220B89C, created);
    }
    self->mField0x1250 = 0u; self->mField0x124C = created;
    return ptr;
}

VERIFY(0x0220B8D8, createBoss0220B8D8);
