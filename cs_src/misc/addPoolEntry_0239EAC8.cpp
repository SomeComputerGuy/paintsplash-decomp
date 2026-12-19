#include "paintsplash.h"
#include "g_globals.h"

struct Pool0239EAC8 {
    u8 _pad0x180[0x180];
    be<u32> mBase;
    u8 _pad0x188[4];
    be<u32> mCount;
};

struct PoolOuter0239EAC8 {
    u8 _pad0xE0[0xE0];
    gptr<Pool0239EAC8> mPool;
};

struct PoolEntry0239EAC8 {
    u8 _pad0x20[0x20];
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(Pool0239EAC8, mBase, 0x180);
PAINTSPLASH_OFFSET(Pool0239EAC8, mCount, 0x188);
PAINTSPLASH_OFFSET(PoolOuter0239EAC8, mPool, 0xE0);
PAINTSPLASH_OFFSET(PoolEntry0239EAC8, mFirst, 0x20);
PAINTSPLASH_OFFSET(PoolEntry0239EAC8, mSecond, 0x24);

static PoolEntry0239EAC8* addPoolEntry_0239EAC8(PoolOuter0239EAC8* self)
{
    PAINTSPLASH_FUNC(0x0239EAC8, PoolEntry0239EAC8*, self);
    f32 value = g_1003F1A0.get(); Pool0239EAC8* pool = self->mPool.get();
    u32 index = pool->mCount;
    pool->mCount = index + 1u; PoolEntry0239EAC8* entry = gabi::at<PoolEntry0239EAC8>(pool->mBase + index * 0x28u);
    entry->mFirst = value; entry->mSecond = value;
    return entry;
}

VERIFY(0x0239EAC8, addPoolEntry_0239EAC8);
