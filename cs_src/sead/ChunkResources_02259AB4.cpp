#include "paintsplash.h"

struct ChunkIndex02259AB4 {
    u8 mField0x0;
};

static void initializeChunkIndex02259AB4(ChunkIndex02259AB4* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02259AB4, void, self, arg4, arg5, arg6);
    gabi::call<void>(0x0226FA24, self, arg4, arg5, arg6);
    gabi::call<void>(0x02271230, self);
}

VERIFY(0x02259AB4, initializeChunkIndex02259AB4);
