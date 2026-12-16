#include "paintsplash.h"

struct ChunkIndex0232B948 {
    u8 mField0x0;
};

static void initializeChunkIndex0232B948(ChunkIndex0232B948* self)
{
    PAINTSPLASH_FUNC(0x0232B948, void, self);
    gabi::call<void>(0x02326FB8, self);
    gabi::call<void>(0x023295D0, self);
}

VERIFY(0x0232B948, initializeChunkIndex0232B948);
