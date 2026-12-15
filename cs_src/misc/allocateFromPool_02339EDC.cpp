#include "paintsplash.h"

struct PoolOwner02339EDC {
    u8 _pad0x4[0x4];
    be<u32> mHead0x4;
    be<u32> mTail0x8;
    be<u32> mCount0xC;
    be<u32> mCapacity0x10;
};

struct HeadNode02339EDC {
    be<u32> mFirst0x0;
};

PAINTSPLASH_OFFSET(PoolOwner02339EDC, mHead0x4, 0x4);
PAINTSPLASH_OFFSET(PoolOwner02339EDC, mTail0x8, 0x8);
PAINTSPLASH_OFFSET(PoolOwner02339EDC, mCount0xC, 0xC);
PAINTSPLASH_OFFSET(PoolOwner02339EDC, mCapacity0x10, 0x10);

static u32 allocateFromPool_02339EDC(PoolOwner02339EDC* self)
{
    PAINTSPLASH_FUNC(0x02339EDC, u32, self);
    u32 entry = gabi::call<u32>(0x02413E40, 0x50u, 4u, 0x6C697665u);
    if ((s32)entry != 0) {
        entry = gabi::call<u32>(0x02339218, entry, self);
    }
    gabi::call<void>(0xC0004708, reinterpret_cast<u8*>(self) + 0x14);
    u32 offset = self->mCapacity0x10;
    gabi::store<u32>(entry + offset, 0u);
    gabi::store<u32>(entry + offset + 4u, 0u);
    u32 headFirst = gabi::at<HeadNode02339EDC>(self->mHead0x4)->mFirst0x0;
    if ((s32)headFirst == 0) {
        self->mTail0x8 = entry, self->mCount0xC = entry;
        gabi::call<void>(0xC00047B0, reinterpret_cast<u8*>(self) + 0x14);
        return entry;
    }
    u32 tailSlot = self->mCount0xC + self->mCapacity0x10;
    gabi::store<u32>(tailSlot + 4u, entry);
    u32 headAgain = gabi::at<HeadNode02339EDC>(self->mHead0x4)->mFirst0x0;
    gabi::store<u32>(entry + self->mCapacity0x10, headAgain);
    self->mCount0xC = entry;
    gabi::call<void>(0xC00047B0, reinterpret_cast<u8*>(self) + 0x14);
    return entry;
}

VERIFY(0x02339EDC, allocateFromPool_02339EDC);
