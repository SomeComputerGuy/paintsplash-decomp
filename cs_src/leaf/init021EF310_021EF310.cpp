#include "paintsplash.h"

struct Src021EF310 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct Self021EF310 {
    gptr<Src021EF310> mField0x0;
    be<u32> mCopy0x4;
    be<u32> mCopy0x8;
    be<u32> mCopy0xC;
};

PAINTSPLASH_OFFSET(Self021EF310, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self021EF310, mCopy0x4, 0x4);
PAINTSPLASH_OFFSET(Self021EF310, mCopy0x8, 0x8);
PAINTSPLASH_OFFSET(Self021EF310, mCopy0xC, 0xC);
PAINTSPLASH_OFFSET(Src021EF310, mWord0x4, 0x4);
PAINTSPLASH_OFFSET(Src021EF310, mWord0x8, 0x8);

static u32 init021EF310(Self021EF310* self)
{
    PAINTSPLASH_FUNC(0x021EF310, u32, self);
    gabi::call<void>(0x0243C5D0, gabi::load<u32>(gabi::load<u32>(0x100B5F60u)), 0x100224DCu, 0x100224D8u, 0xFFFFFFFFu);
    gabi::call<void>(0x0243C778, gabi::load<u32>(gabi::load<u32>(0x100B5F60u)), self->mField0x0.get(), 12u, 0xFFFFFFFFu);
    u32 result = gabi::call<u32>(0x0243C834, gabi::load<u32>(gabi::load<u32>(0x100B5F60u)), 0xFFFFFFFFu);
    Src021EF310* src = self->mField0x0.get();
    self->mCopy0x4 = src->mWord0x0;
    self->mCopy0x8 = src->mWord0x4;
    self->mCopy0xC = src->mWord0x8;
    return result;
}

VERIFY(0x021EF310, init021EF310);
