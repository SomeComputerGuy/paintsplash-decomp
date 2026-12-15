#include "paintsplash.h"

struct Holder021480F8 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Linked021480F8 {
    u8 _pad0x4[0x4];
    gptr<Holder021480F8> mHolder0x4;
};

struct Entry021480F8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    u8 _pad0x10[0x10 - 0x8];
};

struct Object021480F8 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
    be<u8> mDone0x2;
    u8 _pad0x2F0[0x2F0 - 0x3];
    Entry021480F8 mEntries0x2F0[9];
    u8 _pad0x380[0x380 - (0x2F0 + 9 * 0x10)];
    be<u32> mField0x380;
};

PAINTSPLASH_OFFSET(Holder021480F8, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Linked021480F8, mHolder0x4, 0x4);
PAINTSPLASH_OFFSET(Entry021480F8, mWord0x4, 0x4);
PAINTSPLASH_SIZE(Entry021480F8, 0x10);
PAINTSPLASH_OFFSET(Object021480F8, mFlag0x1, 0x1);
PAINTSPLASH_OFFSET(Object021480F8, mDone0x2, 0x2);
PAINTSPLASH_OFFSET(Object021480F8, mEntries0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(Object021480F8, mField0x380, 0x380);

static u32 updateEntriesUntilExhausted_021480F8(Object021480F8* self)
{
    PAINTSPLASH_FUNC(0x021480F8, u32, self);
    if (self->mFlag0x1 == 0u)
        return 0u;
    if (self->mField0x380 == 0u)
        return 0u;
    if (self->mDone0x2 != 0u)
        return 1u;
    for (u32 i = 0u; i < 9u; i++) {
        Entry021480F8* entry = &self->mEntries0x2F0[i];
        if ((entry->mWord0x0 | entry->mWord0x4) == 0u)
            continue;
        if ((s32)gabi::call<u32>(0x02414A40, entry) == 0)
            continue;
        u32 firstResult = gabi::call<u32>(0x02414A40, entry);
        u32 linkedValue = gabi::call<u32>(0x02135090, firstResult);
        Linked021480F8* linked = gabi::at<Linked021480F8>(linkedValue);
        u32 func = linked->mHolder0x4->mFunc0x34.get();
        if ((s32)gabi::call_ptr<u32>(func, linkedValue) == 0)
            return 0u;
    }
    self->mDone0x2 = 1u;
    return 1u;
}

VERIFY(0x021480F8, updateEntriesUntilExhausted_021480F8);
