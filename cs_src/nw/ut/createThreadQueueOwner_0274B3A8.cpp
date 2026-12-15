#include "paintsplash.h"

struct QueueOwner0274B3A8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(QueueOwner0274B3A8, mField0xC, 0xC);

static u32 createThreadQueueOwner_0274B3A8(u32 argument, s32 count, s32 mode)
{
    PAINTSPLASH_FUNC(0x0274B3A8, u32, argument, count, mode);
    QueueOwner0274B3A8* owner = gabi::at<QueueOwner0274B3A8>(gabi::call<u32>(0x0274E500, argument));
    if (owner == nullptr || mode == -1 || count < 0)
        return gabi::call<u32>(0x0274E514, 0u);
    gabi::store<u32>(0xC1007000u, 0x02749BECu);
    gabi::call<void>(0xC0004898u, owner, 0u, 0x10u);
    gabi::call<void>(0x0274B198, owner);
    u32 flags = owner->mField0xC;
    if ((mode & 3) == 2)
        flags |= 7u;
    else if ((mode & 3) == 0)
        flags |= 4u;
    else
        flags |= 2u;
    owner->mField0xC = ((u32)count << 18) | (flags & 0x3FFFFu);
    return gabi::call<u32>(0x0274E514, gabi::ea(owner));
}

VERIFY(0x0274B3A8, createThreadQueueOwner_0274B3A8);
