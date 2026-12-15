#include "paintsplash.h"

static void initVoiceFields_025EC7E8(u8* self)
{
    PAINTSPLASH_FUNC(0x025EC7E8, void, self);
    const u32 fieldOffsets[] = {0x4u, 0x34u, 0x38u, 0x3Cu, 0x40u, 0x44u, 0x48u, 0x4Cu, 0xFFFFFFFFu}, fieldValues[] = {0u, 0u, 0u, 0u, 0u, 0u, 1u, 1u, 0u};
    for (u32 index = 0; fieldOffsets[index] != 0xFFFFFFFFu; ++index)
        gabi::store<u8>(gabi::ea(self) + 0x51u, 0u), gabi::store<u8>(gabi::ea(self) + 0x52u, 0u), gabi::store<u32>(gabi::ea(self) + fieldOffsets[index], fieldValues[index]);
}

VERIFY(0x025EC7E8, initVoiceFields_025EC7E8);
