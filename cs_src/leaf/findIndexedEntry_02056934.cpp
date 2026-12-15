#include "paintsplash.h"

struct IndexedObject02056934 {
    u8 _pad0x90[0x90];
    be<u32> mEntries0x90;
    be<u32> mCount0x94;
    u8 _pad0xCC[0xCC - 0x98];
    be<u32> mFlags0xCC;
};

PAINTSPLASH_OFFSET(IndexedObject02056934, mEntries0x90, 0x90);
PAINTSPLASH_OFFSET(IndexedObject02056934, mCount0x94, 0x94);
PAINTSPLASH_OFFSET(IndexedObject02056934, mFlags0xCC, 0xCC);

static s32 findIndexedEntry_02056934(IndexedObject02056934* self, u32 limit)
{
    PAINTSPLASH_FUNC(0x02056934, s32, self, limit);
    u32 accumulated = 1u, offset = 0u;
    for (u32 index = 0u; index < self->mCount0x94; index++) {
        u8 flag = gabi::load<u8>(self->mFlags0xCC + index);
        bool useAlt = flag != 0u;
        if (!useAlt) {
            u32 entry = self->mEntries0x90 + offset;
            if (gabi::call<u32>(0x020A7280, entry) == 0u) {
                useAlt = true;
            } else {
                u32 sizedEntry = self->mEntries0x90 + offset;
                accumulated += gabi::call<u32>(0x020A7614, sizedEntry) - 1u;
                if (accumulated == limit)
                    return (s32)index;
            }
        }
        if (useAlt) {
            u32 altEntry = self->mEntries0x90 + offset;
            accumulated += gabi::call<u32>(0x020A7684, altEntry) - 1u;
            if (accumulated == limit)
                return (s32)index;
        }
        offset += 0x10u, accumulated += 1u;
    }
    return -1;
}

VERIFY(0x02056934, findIndexedEntry_02056934);
