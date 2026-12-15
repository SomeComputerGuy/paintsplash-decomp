#include "paintsplash.h"

struct ChunkIndex0267CC88 {
    u8 mField0x0;
};

static void initializeChunkIndex0267CC88(ChunkIndex0267CC88* self)
{
    PAINTSPLASH_FUNC(0x0267CC88, void, self);
    gabi::call<void>(0x0267CB78, self);
    gabi::call<void>(0x0267CC00, self);
}

VERIFY(0x0267CC88, initializeChunkIndex0267CC88);
