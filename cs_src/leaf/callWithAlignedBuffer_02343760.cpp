#include "paintsplash.h"

static u32 callWithAlignedBuffer_02343760(u32 dest, u32 source, u32 end)
{
    PAINTSPLASH_FUNC(0x02343760, u32, dest, source, end);
    if ((source & 0x3Fu) == 0u && (end & 0x3Fu) == 0u) return gabi::call<u32>(0x02696E28u, dest, source, end);
    u32 bufferEnd = (end & ~0x3Fu) + 0x40u;
    u32 buffer = gabi::call<u32>(0x02414110u, bufferEnd, 0x40u);
    u32 result = gabi::call<u32>(0x02696E28u, dest, buffer, bufferEnd);
    gabi::call<void>(0xC0004888u, source, buffer, bufferEnd);
    gabi::call<void>(0x0241413Cu, buffer);
    return result;
}

VERIFY(0x02343760, callWithAlignedBuffer_02343760);
