#include "paintsplash.h"

struct Singleton02587BE8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Quad02587BE8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Singleton02587BE8, mRegistered0x14, 0x14);

static Singleton02587BE8* copyQuadAndCall_02587BE8(Quad02587BE8* self)
{
    PAINTSPLASH_FUNC(0x02587BE8, Singleton02587BE8*, self);
    gabi::FrameLocal<Quad02587BE8> copy(offsetof(Quad02587BE8, mField0x8));
    copy->mField0x0 = self->mField0x0, copy->mField0x4 = self->mField0x4, copy->mField0x8 = self->mField0x8, copy->mField0xC = self->mField0xC;
    gabi::call<void>(0x025E5C2C, gabi::load<u32>(0x100B5F7Cu), copy.get());
    Singleton02587BE8* singleton = gabi::call<Singleton02587BE8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    return singleton;
}

VERIFY(0x02587BE8, copyQuadAndCall_02587BE8);
