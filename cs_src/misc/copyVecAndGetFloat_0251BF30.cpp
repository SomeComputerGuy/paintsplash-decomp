#include "paintsplash.h"

struct Vec4_0251BF30 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
    be<u32> mW;
};

struct Result0251BF30 {
    u8 _pad0x24[0x24];
    be<f32> mValue0x24;
};

struct Singleton0251BF30 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Result0251BF30, mValue0x24, 0x24);
PAINTSPLASH_OFFSET(Singleton0251BF30, mRegistered0x14, 0x14);

static f32 copyVecAndGetFloat_0251BF30(Vec4_0251BF30* source)
{
    PAINTSPLASH_FUNC(0x0251BF30, f32, source);
    gabi::FrameLocal<Vec4_0251BF30> local(8u & ~3u);
    u32 converted = (local->mX = source->mX, local->mY = source->mY, local->mZ = source->mZ, local->mW = source->mW, gabi::call<u32>(0x0226DBCC, local.get()));
    Singleton0251BF30* singleton = gabi::call<Singleton0251BF30*>(0x0211CF98, gabi::load<u32>((0x100B5F3Cu & ~3u)));
    singleton->mRegistered0x14 = 1u;
    Result0251BF30* result = gabi::call<Result0251BF30*>(0x02264DEC, converted);
    return result->mValue0x24;
}

VERIFY(0x0251BF30, copyVecAndGetFloat_0251BF30);
