#include "paintsplash.h"

struct Entry02230138 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
};

struct Owner02230138 {
    u8 _pad0x2E8[0x2E8];
    be<u32> mField0x2E8;
    be<u32> mBase0x2EC;
    be<u8> mCount0x2F0;
};

PAINTSPLASH_OFFSET(Entry02230138, mField0x8, 8);
PAINTSPLASH_OFFSET(Owner02230138, mField0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(Owner02230138, mBase0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Owner02230138, mCount0x2F0, 0x2F0);

PAINTSPLASH_OPAQUE(Arg02230138);

static Entry02230138* findEntryByScan_02230138(Owner02230138* self, Arg02230138* arg)
{
    PAINTSPLASH_FUNC(0x02230138, Entry02230138*, self, arg);
    Entry02230138* result = gabi::call<Entry02230138*>(0x02232CF8, self->mField0x2E8.get(), arg);
    if (result != nullptr) {
        u32 field = result->mField0x8.get();
        (void)field;
        return result;
    }
    u32 count = (u32)self->mCount0x2F0.get();
    for (u32 remaining = count + 1u; remaining != 0u; remaining -= 1u) {
        u32 base = self->mBase0x2EC.get();
        Entry02230138* found = gabi::call<Entry02230138*>(0x02232CF8, base + (remaining - 1u) * 0xE8u, arg);
        if (found != nullptr) {
            u32 field = found->mField0x8.get();
            (void)field;
            return found;
        }
    }
    return nullptr;
}

VERIFY(0x02230138, findEntryByScan_02230138);
