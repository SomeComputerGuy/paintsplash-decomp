#include "paintsplash.h"

struct SoundHeap026E3368 {
    u8 mOpaque;
};

struct LockedSoundHeap026E3368 {
    be<u32> mVtable;
    u8 _pad0x30[0x2C];
    be<u8> mAlive;
    u8 _pad0x34[0x3];
    SoundHeap026E3368 mHeap;
};

PAINTSPLASH_OFFSET(LockedSoundHeap026E3368, mAlive, 0x30);
PAINTSPLASH_OFFSET(LockedSoundHeap026E3368, mHeap, 0x34);

static void destroyLockedSoundHeap_026E3368(LockedSoundHeap026E3368* storage, u32 flags)
{
    PAINTSPLASH_FUNC(0x026E3368, void, storage, flags);
    if (storage == nullptr) return;
    storage->mVtable = 0x100AB870u;
    gabi::call<void>(0x026E32AC, storage);
    gabi::call<void>(0x026E330C, &storage->mHeap, 2u);
    storage->mAlive = 0;
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, storage);
}

VERIFY(0x026E3368, destroyLockedSoundHeap_026E3368);
