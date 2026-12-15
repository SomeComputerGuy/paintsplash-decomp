#include "paintsplash.h"

static u8* initializeBlockPool_02701220(u8* self, u8* memory, u32 bytes, s32 count)
{
    PAINTSPLASH_FUNC(0x02701220, u8*, self, memory, bytes, count);
    if (count == 0) return reinterpret_cast<u8*>(self);
    u32 stride = bytes / (u32)count;
    const u32 fieldOffsets[] = {0x10u, 0x4u, 0x0u, 0xCu, 0x8u}, fieldValues[] = {0u, bytes, gabi::ea(memory), (u32)count, stride & ~31u};
    for (u32 index = 0; index < 5u; ++index)
        gabi::store<u32>(gabi::ea(self) + fieldOffsets[index], fieldValues[index]);
    return gabi::call<u8*>(0xC00045C8u, reinterpret_cast<u8*>(self) + 0x14u, 0u, 4u);
}

VERIFY(0x02701220, initializeBlockPool_02701220);
