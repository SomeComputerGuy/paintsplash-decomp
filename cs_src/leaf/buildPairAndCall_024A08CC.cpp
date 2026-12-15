#include "paintsplash.h"

struct Singleton024A08CC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Obj024A08CC {
    u8 _pad0x1EC[0x1EC];
    be<u32> mField0x1EC;
    be<u32> mField0x1F0;
};

struct Pair024A08CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Singleton024A08CC, mRegistered0x14, 0x14); PAINTSPLASH_OFFSET(Obj024A08CC, mField0x1F0, 0x1F0); PAINTSPLASH_OFFSET(Pair024A08CC, mField0x4, 0x4);
static constexpr u32 kSingletonSlot024A08CC = 0x100B5F3Cu;

static void buildPairAndCall_024A08CC(u8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024A08CC, void, self, arg);
    u32 first = gabi::call<u32>(0x02414A40, self);
    Obj024A08CC* object = gabi::call<Obj024A08CC*>(0x02135090, first); gabi::FrameLocal<Pair024A08CC> pair(8u);
    pair->mField0x0 = object->mField0x1EC.get(); pair->mField0x4 = object->mField0x1F0.get(); u32 converted = gabi::call<u32>(0x0211E564, arg);
    gabi::call<void>(0x0222E20C, pair.get(), converted); Singleton024A08CC* singleton = gabi::call<Singleton024A08CC*>(0x0211CF98, gabi::load<u32>(kSingletonSlot024A08CC));
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x024A08CC, buildPairAndCall_024A08CC);
