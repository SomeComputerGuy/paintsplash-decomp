#include "paintsplash.h"

struct ChunkIndex02272370 {
    u8 mField0x0;
};

static void initializeChunkIndex02272370(ChunkIndex02272370* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x02272370, void, self, arg4, arg5, arg6);
    gabi::call<void>(0x0226FA24, self, arg4, arg5, arg6);
    gabi::call<void>(0x02271230, self);
}

VERIFY(0x02272370, initializeChunkIndex02272370);
