#include "paintsplash.h"
#include "Class_0259314C.h"

static u32 copyVec026754C8(Class_0259314C* dest, u8* src, u32 index)
{
    PAINTSPLASH_FUNC(0x026754C8, u32, dest, src, index);
    u32 baseIndex = gabi::call<u32>(0x02673F74, src);
    u32 srcAddr = gabi::ea(src) + 4u + baseIndex * 0x60u + (index + 1u) * 0x0Cu;
    dest->field_0x0 = gabi::load<u32>(srcAddr); dest->field_0x4 = gabi::load<u32>(srcAddr + 4u); dest->field_0x8 = gabi::load<u32>(srcAddr + 8u);
    return baseIndex;
}

VERIFY(0x026754C8, copyVec026754C8);
