#include "paintsplash.h"

struct Singleton0249781C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Source0249781C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Local0249781C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct HolderBase0249781C {
    u8 _pad0x7C[0x7C];
    be<u32> mHolder0x7C;
};

PAINTSPLASH_OFFSET(Singleton0249781C, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(HolderBase0249781C, mHolder0x7C, 0x7C); PAINTSPLASH_OFFSET(Source0249781C, mField0x4, 0x4);
static constexpr u32 kManagerSlot0249781C = 0x100B5F40u;
static constexpr u32 kSingletonSlot0249781C = 0x100B5F3Cu;

static void submitLocalPair_0249781C(Source0249781C* self)
{
    PAINTSPLASH_FUNC(0x0249781C, void, self);
    gabi::FrameLocal<Local0249781C> local(8u);
    local->mField0x0 = self->mField0x0.get(); local->mField0x4 = self->mField0x4.get(); local->mField0x8 = 0u; local->mField0xC = 0u; u32 holder = gabi::at<HolderBase0249781C>(gabi::load<u32>(kManagerSlot0249781C))->mHolder0x7C.get();
    gabi::call<void>(0x0212BBD4, holder, 0u, local.get()); Singleton0249781C* singleton = gabi::call<Singleton0249781C*>(0x0211CF98, gabi::load<u32>(kSingletonSlot0249781C));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x0249781C, submitLocalPair_0249781C);
