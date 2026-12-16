#include "paintsplash.h"

struct Vec3u026754C8 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

static u32 copyVec026754C8(Vec3u026754C8* dest, u8* src, u32 index)
{
    PAINTSPLASH_FUNC(0x026754C8, u32, dest, src, index);
    u32 baseIndex = gabi::call<u32>(0x02673F74, src);
    u32 srcAddr = gabi::ea(src) + 4u + baseIndex * 0x60u + (index + 1u) * 0x0Cu;
    dest->mX = gabi::load<u32>(srcAddr); dest->mY = gabi::load<u32>(srcAddr + 4u); dest->mZ = gabi::load<u32>(srcAddr + 8u);
    return baseIndex;
}

VERIFY(0x026754C8, copyVec026754C8);
