#include "paintsplash.h"

struct Singleton025876CC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Quad025876CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Singleton025876CC, mRegistered0x14, 0x14);

static Singleton025876CC* copyQuadAndCall_025876CC(Quad025876CC* self)
{
    PAINTSPLASH_FUNC(0x025876CC, Singleton025876CC*, self);
    gabi::FrameLocal<Quad025876CC> copy(offsetof(Quad025876CC, mField0x8));
    copy->mField0x0 = self->mField0x0, copy->mField0x4 = self->mField0x4, copy->mField0x8 = self->mField0x8, copy->mField0xC = self->mField0xC;
    gabi::call<void>(0x025E59F4, gabi::load<u32>(0x100B5F7Cu), copy.get());
    Singleton025876CC* singleton = gabi::call<Singleton025876CC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    return singleton;
}

VERIFY(0x025876CC, copyQuadAndCall_025876CC);
