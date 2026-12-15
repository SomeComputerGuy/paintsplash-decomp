#include "paintsplash.h"

struct ChunkIndex02114EB8 {
    u8 mField0x0;
};

static void initializeChunkIndex02114EB8(ChunkIndex02114EB8* self)
{
    PAINTSPLASH_FUNC(0x02114EB8, void, self);
    gabi::call<void>(0x02114DFC, self);
    gabi::call<void>(0x02114E70, self);
}

VERIFY(0x02114EB8, initializeChunkIndex02114EB8);
