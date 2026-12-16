#include "paintsplash.h"

struct Entry020A4DF8 {
    u8 _pad0xC[0xC];
    be<u32> mFlags0xC;
};

struct Shared020A4DF8 {
    u8 _pad0x4C[0x4C];
    gptr<Entry020A4DF8> mEntries0x4C;
    be<u32> mLimit0x50;
    u8 _pad0x54[0x50];
    be<s32> mFlag0xA4;
};

struct Tail020A4DF8 {
    u8 _opaque;
};

struct Self020A4DF8 {
    u8 _pad0x10[0x10];
    be<s32> mState0x10;
    u8 _pad0x14[0x64];
    gptr<Shared020A4DF8> mShared0x78;
    be<s32> mFlag0x7C;
    u8 _pad0x80[0xCC];
    gptr<Tail020A4DF8> mTail0x14C;
};

PAINTSPLASH_OFFSET(Entry020A4DF8, mFlags0xC, 0xC);
PAINTSPLASH_OFFSET(Shared020A4DF8, mEntries0x4C, 0x4C);
PAINTSPLASH_OFFSET(Shared020A4DF8, mLimit0x50, 0x50);
PAINTSPLASH_OFFSET(Shared020A4DF8, mFlag0xA4, 0xA4);
PAINTSPLASH_OFFSET(Self020A4DF8, mState0x10, 0x10);
PAINTSPLASH_OFFSET(Self020A4DF8, mShared0x78, 0x78);
PAINTSPLASH_OFFSET(Self020A4DF8, mFlag0x7C, 0x7C);
PAINTSPLASH_OFFSET(Self020A4DF8, mTail0x14C, 0x14C);

static s32 runEntryLoopStoreByte_020A4DF8(Self020A4DF8* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x020A4DF8, s32, self, index, value);
    if (self->mState0x10 != 4) {
        return -4;
    }
    Shared020A4DF8* shared = self->mShared0x78;
    if (index >= shared->mLimit0x50) {
        self->mState0x10 = 7;
        return -5;
    }
    u8* entryBytes = reinterpret_cast<u8*>(shared->mEntries0x4C.get()) + ((index << 4) & 0xFFFFFFF0u);
    Entry020A4DF8* entry = reinterpret_cast<Entry020A4DF8*>(entryBytes);
    if (gabi::call<s32>(0x020A7280, entry) != 0) {
        self->mState0x10 = 7;
        return -12;
    }
    if ((entry->mFlags0xC & 0x80000000u) != 0) {
        self->mState0x10 = 7;
        return -12;
    }
    if (gabi::call<s32>(0x020A758C, entry) != 1) {
        self->mState0x10 = 7;
        return -12;
    }
    Shared020A4DF8* countedShared = self->mShared0x78; s32 total = 0;
    if (countedShared->mFlag0xA4 != 0) {
        total = 1;
    }
    if (self->mFlag0x7C != 0) {
        total += 1;
    }
    u32 remaining = index;
    u32 offset = 0;
    while (remaining != 0) {
        Shared020A4DF8* iterationShared = self->mShared0x78;
        u8* iterationBytes = reinterpret_cast<u8*>(iterationShared->mEntries0x4C.get()) + offset;
        s32 part = gabi::call<s32>(0x020A7684, reinterpret_cast<Entry020A4DF8*>(iterationBytes));
        remaining -= 1; offset += 0x10; total += part;
    }
    u32 scaled = ((u32) total << 2) & 0xFFFFFFFCu;
    u8* tail = reinterpret_cast<u8*>(self->mTail0x14C.get()) + scaled;
    gabi::store<u8>(gabi::ea(tail), (u8) value);
    return 0;
}

VERIFY(0x020A4DF8, runEntryLoopStoreByte_020A4DF8);
