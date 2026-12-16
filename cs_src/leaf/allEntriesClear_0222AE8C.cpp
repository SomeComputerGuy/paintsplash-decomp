#include "paintsplash.h"

struct EntryList0222AE8C {
    u8 _pad0x16[0x16];
    be<u8> mFlag0x16;
    u8 _pad0x18[0x1];
    be<s32> mCount0x18;
};

struct FlaggedEntry0222AE8C {
    u8 _pad0x85[0x85];
    be<u8> mFlag0x85;
};

PAINTSPLASH_OFFSET(EntryList0222AE8C, mFlag0x16, 0x16);
PAINTSPLASH_OFFSET(EntryList0222AE8C, mCount0x18, 0x18);
PAINTSPLASH_OFFSET(FlaggedEntry0222AE8C, mFlag0x85, 0x85);

static u32 allEntriesClear_0222AE8C(EntryList0222AE8C* self)
{
    PAINTSPLASH_FUNC(0x0222AE8C, u32, self);
    u32 flag = self->mFlag0x16;
    if (flag != 0) {
        s32 count = self->mCount0x18;
        u32 remaining = (u32)count, index = 0;
        if (remaining == 0) return 1;
        while (true) {
            u32 entry = gabi::load<u32>(gabi::ea(self) + 0x1Cu + 4u * index);
            ++index;
            if (entry != 0 && gabi::at<FlaggedEntry0222AE8C>(entry)->mFlag0x85 == 0) return 0;
            if (--remaining == 0) break;
        }
        return 1;
    }
    return 0;
}

VERIFY(0x0222AE8C, allEntriesClear_0222AE8C);
