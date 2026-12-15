#include "paintsplash.h"

struct Singleton024972BC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Source024972BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Local024972BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct HolderBase024972BC {
    u8 _pad0x7C[0x7C];
    be<u32> mHolder0x7C;
};

PAINTSPLASH_OFFSET(Singleton024972BC, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(HolderBase024972BC, mHolder0x7C, 0x7C); PAINTSPLASH_OFFSET(Source024972BC, mField0x4, 0x4);
static constexpr u32 kManagerSlot024972BC = 0x100B5F40u;
static constexpr u32 kSingletonSlot024972BC = 0x100B5F3Cu;

static void submitLocalPair_024972BC(Source024972BC* self)
{
    PAINTSPLASH_FUNC(0x024972BC, void, self);
    gabi::FrameLocal<Local024972BC> local(8u);
    local->mField0x0 = self->mField0x0.get(); local->mField0x4 = self->mField0x4.get(); local->mField0x8 = 0u; local->mField0xC = 0u; u32 holder = gabi::at<HolderBase024972BC>(gabi::load<u32>(kManagerSlot024972BC))->mHolder0x7C.get();
    gabi::call<void>(0x0212B370, holder, 0u, local.get()); Singleton024972BC* singleton = gabi::call<Singleton024972BC*>(0x0211CF98, gabi::load<u32>(kSingletonSlot024972BC));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024972BC, submitLocalPair_024972BC);
