#include "paintsplash.h"

struct Vec0231A090 {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
};

static void initializeObject0231A090(u32 ignored, u32 self)
{
    PAINTSPLASH_FUNC(0x0231A090, void, ignored, self);
    u32 first = gabi::call<u32>(0x02314DB0, self);
    gabi::call<void>(0x02313D84, first, 1u);
    u32 second = gabi::call<u32>(0x02316218, self);
    gabi::call<void>(0x02313D84, second, 1u);
    u32 third = gabi::call<u32>(0x022613F0, self);
    gabi::FrameLocal<Vec0231A090> firstVec(8);
    firstVec->mX = gabi::load<u32>(third), firstVec->mZ = gabi::load<u32>(third + 0x8u);
    gabi::FrameLocal<Vec0231A090> secondVec(0x14);
    u32 fourth = gabi::call<u32>(0x02314C90, self);
    u32 fifth = gabi::call<u32>(0x022613F0, fourth);
    secondVec->mX = gabi::load<u32>(fifth), secondVec->mZ = gabi::load<u32>(fifth + 0x8u);
    f32 firstResult = gabi::call<f32>(0x02413694, gabi::load<f32>(gabi::ea(firstVec.get())), gabi::load<f32>(gabi::ea(firstVec.get()) + 0x8u), gabi::load<f32>(gabi::ea(firstVec.get()) + 0xCu), gabi::load<f32>(gabi::ea(firstVec.get()) + 0x14u));
    f32 secondResult = gabi::call<f32>(0x02413A18, firstResult);
    gabi::call<void>(0x022634A0, self, 0u, secondResult);
}

VERIFY(0x0231A090, initializeObject0231A090);
