#include "paintsplash.h"

struct ChunkIndex023E1890 {
    u8 mOpaque;
};

static void initialize_023E1890(ChunkIndex023E1890* self)
{
    PAINTSPLASH_FUNC(0x023E1890, void, self);
    gabi::call<void>(0x023DDB70, self);
    gabi::call<void>(0x023DDBCC, self);
}

VERIFY(0x023E1890, initialize_023E1890);
