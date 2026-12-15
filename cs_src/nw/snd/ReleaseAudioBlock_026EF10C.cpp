#include "paintsplash.h"

struct AudioBlockPoolState_026EF10C {
    gptr<u8> mStorage;
    u8 _pad0x8[4];
    be<u32> mBlockBytes;
    u8 _pad0x10[4];
    be<u32> mAllocatedCount;
    be<u8> mOccupied[1];
};

PAINTSPLASH_OFFSET(AudioBlockPoolState_026EF10C, mStorage, 0x0);
PAINTSPLASH_OFFSET(AudioBlockPoolState_026EF10C, mBlockBytes, 0x8);
PAINTSPLASH_OFFSET(AudioBlockPoolState_026EF10C, mAllocatedCount, 0x10);
PAINTSPLASH_OFFSET(AudioBlockPoolState_026EF10C, mOccupied, 0x14);

static void releaseAudioBlock_026EF10C(AudioBlockPoolState_026EF10C* self, void* memory)
{
    PAINTSPLASH_FUNC(0x026EF10C, void, self, memory);
    u32 offset = gabi::ea(memory) - gabi::ea(self->mStorage.get()), stride = self->mBlockBytes;
    u32 index = stride ? offset / stride : 0;
    u32 flag = 1u << (index & 7u), byte = index >> 3;
    self->mOccupied[byte] = (u8)((u8)self->mOccupied[byte] & ~flag),
        self->mAllocatedCount = (u32)self->mAllocatedCount - 1u;
}

VERIFY(0x026EF10C, releaseAudioBlock_026EF10C);
