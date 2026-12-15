#include "paintsplash.h"

struct EntrySource02641A90 {
    u8 _pad0x38[0x38];
    be<u32> mEntries0x38[2];
};

struct EntryTarget02641A90 {
    u8 _pad0x4[0x4];
    be<u32> mFirst0x4;
    u8 _pad0x8[0x8];
    be<u32> mSecond0x10;
};

PAINTSPLASH_OFFSET(EntrySource02641A90, mEntries0x38, 0x38);
PAINTSPLASH_OFFSET(EntryTarget02641A90, mFirst0x4, 0x4);
PAINTSPLASH_OFFSET(EntryTarget02641A90, mSecond0x10, 0x10);

static u32 processTwoEntries_02641A90(EntrySource02641A90* source, EntryTarget02641A90* target)
{
    PAINTSPLASH_FUNC(0x02641A90, u32, source, target);
    u32 result;
    u32 remaining = 2;
    do {
        u32 entry = source->mEntries0x38[2 - remaining];
        gabi::call<void>(0x026618AC, entry, &target->mSecond0x10);
        u32 reloaded = source->mEntries0x38[2 - remaining];
        result = gabi::call<u32>(0x026618D0, reloaded, &target->mFirst0x4);
    } while (--remaining != 0);
    return result;
}

VERIFY(0x02641A90, processTwoEntries_02641A90);
