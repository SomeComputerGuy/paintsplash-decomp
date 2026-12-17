#include "paintsplash.h"

static u8* initializeBlockPool_02701220(u8* self, u8* memory, u32 bytes, s32 count)
{
    PAINTSPLASH_FUNC(0x02701220, u8*, self, memory, bytes, count);
    if (count == 0) return reinterpret_cast<u8*>(self);
    u32 stride = bytes / (u32)count, base = gabi::ea(self);
    gabi::store<u32>(base + 0x10u, 0u), gabi::store<u32>(base + 0x4u, bytes), gabi::store<u32>(base, gabi::ea(memory)), gabi::store<u32>(base + 0xCu, (u32)count), gabi::store<u32>(base + 0x8u, stride & ~31u);
    return gabi::call<u8*>(0xC00045C8u, reinterpret_cast<u8*>(self) + 0x14u, 0u, 4u);
}

VERIFY(0x02701220, initializeBlockPool_02701220);
