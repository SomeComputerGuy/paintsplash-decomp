#include "paintsplash.h"

struct ArchivePlayback026D9FFC {
    u8 mField0x0;
};

static u32 startSoundWithoutActor026D9FFC(ArchivePlayback026D9FFC* self, void* handle, u32 id, u32 hold, void* info)
{
    PAINTSPLASH_FUNC(0x026D9FFC, u32, self, handle, id, hold, info);
    return gabi::call<u32>(0x026D91C8, self, handle, id, 0u, 0u, hold, info);
}

VERIFY(0x026D9FFC, startSoundWithoutActor026D9FFC);
