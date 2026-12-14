#include "paintsplash.h"

struct Entry0274859C {
    be<u32> mArgument0x0;
    be<u32> mCount0x4;
    u8 _pad0xC[0xC - 0x4 - 4];
    be<u32> mFunction0xC;
};

PAINTSPLASH_OFFSET(Entry0274859C, mArgument0x0, 0);
PAINTSPLASH_OFFSET(Entry0274859C, mCount0x4, 4);
PAINTSPLASH_OFFSET(Entry0274859C, mFunction0xC, 0xC);

static u32 callStoredFunction_0274859C(s32 key, Entry0274859C* entry)
{
    PAINTSPLASH_FUNC(0x0274859C, u32, key, entry);
    if (key == -1) return (u32)key;
    entry->mCount0x4 -= 1; u32 function = entry->mFunction0xC; u32 argument = entry->mArgument0x0;
    return gabi::tail_ptr<u32>(function, (u32)key, argument);
}

VERIFY(0x0274859C, callStoredFunction_0274859C);
