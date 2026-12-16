#include "paintsplash.h"

struct ChunkIndex022859C4 {
    u8 mField0x0;
};

static void initializeChunkIndex022859C4(ChunkIndex022859C4* self)
{
    PAINTSPLASH_FUNC(0x022859C4, void, self);
    gabi::call<void>(0x022857C4, self);
    gabi::call<void>(0x0228588C, self);
}

VERIFY(0x022859C4, initializeChunkIndex022859C4);
