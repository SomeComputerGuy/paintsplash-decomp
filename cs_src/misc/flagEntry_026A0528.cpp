#include "paintsplash.h"

struct FlagEntry026A0528 {
    u8 _pad0x4[4];
    be<u8> mFlag0x4;
};

struct FlagBase026A0528 {
    u8 _pad0x34[0x34];
    be<u32> mCount0x34;
};

struct FlagLevel026A0528 {
    gptr<FlagBase026A0528> mInner0x0;
};

struct FlagRoot026A0528 {
    gptr<FlagLevel026A0528> mBase0x0;
    be<u32> mFirst0x4;
    be<u32> mSecond0x8;
};

PAINTSPLASH_OFFSET(FlagEntry026A0528, mFlag0x4, 0x4);
PAINTSPLASH_OFFSET(FlagBase026A0528, mCount0x34, 0x34);
PAINTSPLASH_OFFSET(FlagLevel026A0528, mInner0x0, 0x0);
PAINTSPLASH_OFFSET(FlagRoot026A0528, mBase0x0, 0x0);
PAINTSPLASH_OFFSET(FlagRoot026A0528, mFirst0x4, 0x4);
PAINTSPLASH_OFFSET(FlagRoot026A0528, mSecond0x8, 0x8);

static void flagEntry_026A0528(FlagRoot026A0528* self, u32 index, u32 extra)
{
    PAINTSPLASH_FUNC(0x026A0528, void, self, index, extra);
    FlagLevel026A0528* level = self->mBase0x0.get();
    FlagBase026A0528* base = level->mInner0x0.get();
    u32 count;
    u8* entryAddress;
    count = base->mCount0x34, entryAddress = gabi::at<u8>(0);
    if ((s32)count != 0) {
        entryAddress = (u8*)base + 0x34 + count;
    }
    FlagEntry026A0528* entry = reinterpret_cast<FlagEntry026A0528*>(entryAddress + index * 0x18);
    if ((entry->mFlag0x4 & 1) != 0) {
        gabi::call<void>(0x0269FFEC, entry, (u32)self->mSecond0x8, extra);
    } else {
        gabi::call<void>(0x0269FFEC, entry, (u32)self->mFirst0x4, extra);
    }
}

VERIFY(0x026A0528, flagEntry_026A0528);
