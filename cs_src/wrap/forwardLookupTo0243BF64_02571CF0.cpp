#include "paintsplash.h"

struct GlobalSingleton02571CF0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02571CF0 {
    gptr<GlobalSingleton02571CF0> mInstance;
};

static constexpr u32 kOtherSlot02571CF0 = 0x100B5EDC;

static void markGlobal02571CF0()
{
    GlobalSingleton02571CF0* instance = gabi::call<GlobalSingleton02571CF0*>(0x0211CF98, gabi::at<GlobalSlot02571CF0>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

PAINTSPLASH_OPAQUE(Object02571CF0);

static void forwardLookupTo0243BF64_02571CF0(Object02571CF0* self)
{
    PAINTSPLASH_FUNC(0x02571CF0, void, self);
    markGlobal02571CF0();
    u32 lookedUp = gabi::call<u32>(0x0211E564, self);
    {
        u32 other = gabi::load<u32>(kOtherSlot02571CF0);
        gabi::call<void>(0x0243BF64, other, lookedUp, 0u);
    }
}

VERIFY(0x02571CF0, forwardLookupTo0243BF64_02571CF0);
