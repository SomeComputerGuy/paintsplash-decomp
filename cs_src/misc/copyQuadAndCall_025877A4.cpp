#include "paintsplash.h"

struct Singleton025877A4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Quad025877A4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Singleton025877A4, mRegistered0x14, 0x14);

static Singleton025877A4* copyQuadAndCall_025877A4(Quad025877A4* self)
{
    PAINTSPLASH_FUNC(0x025877A4, Singleton025877A4*, self);
    gabi::FrameLocal<Quad025877A4> copy(offsetof(Quad025877A4, mField0x8));
    copy->mField0x0 = self->mField0x0, copy->mField0x4 = self->mField0x4, copy->mField0x8 = self->mField0x8, copy->mField0xC = self->mField0xC;
    gabi::call<void>(0x025E5854, gabi::load<u32>(0x100B5F7Cu), copy.get());
    Singleton025877A4* singleton = gabi::call<Singleton025877A4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    return singleton;
}

VERIFY(0x025877A4, copyQuadAndCall_025877A4);
