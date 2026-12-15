#include "paintsplash.h"

struct Vec4_025170A8 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
    be<u32> mW;
};

struct Inner025170A8 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct Result025170A8 {
    u8 _pad0x88[0x88];
    gptr<Inner025170A8> mInner;
};

struct Singleton025170A8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Inner025170A8, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Result025170A8, mInner, 0x88);
PAINTSPLASH_OFFSET(Singleton025170A8, mRegistered0x14, 0x14);

static void copyVecAndRegister_025170A8(Vec4_025170A8* source, u32 param)
{
    PAINTSPLASH_FUNC(0x025170A8, void, source, param);
    gabi::FrameLocal<Vec4_025170A8> local(8u & ~3u);
    u32 converted = (local->mX = source->mX, local->mY = source->mY, local->mZ = source->mZ, local->mW = source->mW, gabi::call<u32>(0x0226DBCC, local.get()));
    Result025170A8* result = gabi::call<Result025170A8*>(0x0225A598, converted);
    result->mInner->mField0x2C = param;
    Singleton025170A8* singleton = gabi::call<Singleton025170A8*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x025170A8, copyVecAndRegister_025170A8);
