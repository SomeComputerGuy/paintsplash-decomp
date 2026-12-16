#include "paintsplash.h"

struct MutexHolder0273F8E8 { gptr<u8> mMutex0x0; };

PAINTSPLASH_OFFSET(MutexHolder0273F8E8, mMutex0x0, 0x0);

static void ghsMtxUnlockThroughHolder_0273F8E8(MutexHolder0273F8E8* self)
{
    PAINTSPLASH_FUNC(0x0273F8E8, void, self);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    gabi::call<void>(0x0274E910, self);
    gabi::call<void>(0x0273F968, self->mMutex0x0.get());
    gabi::tail_ptr<void>(0x0274E968);
}

VERIFY(0x0273F8E8, ghsMtxUnlockThroughHolder_0273F8E8);
