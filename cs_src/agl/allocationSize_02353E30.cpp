#include "paintsplash.h"

struct AllocationPlan02353E30 {
    u8 _pad0x8[0x8];
    be<u32> mSize;
};

PAINTSPLASH_OFFSET(AllocationPlan02353E30, mSize, 0x8);

static u32 allocationSize_02353E30(AllocationPlan02353E30* self)
{
    PAINTSPLASH_FUNC(0x02353E30, u32, self);
    gabi::call<void>(0x02353E04, (u8*)self + 4, self);
    return self->mSize + 64u;
}

VERIFY(0x02353E30, allocationSize_02353E30);
