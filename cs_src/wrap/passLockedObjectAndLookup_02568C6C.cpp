#include "paintsplash.h"

struct GlobalSingleton02568C6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02568C6C {
    gptr<GlobalSingleton02568C6C> mInstance;
};

static void markGlobal02568C6C()
{
    GlobalSingleton02568C6C* instance = gabi::call<GlobalSingleton02568C6C*>(0x0211CF98, gabi::at<GlobalSlot02568C6C>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

struct LocalSlot02568C6C {
    be<u32> mValue;
};

static constexpr u32 kLocalOffset02568C6C = 8;

PAINTSPLASH_OPAQUE(Object02568C6C);

static void passLockedObjectAndLookup_02568C6C(Object02568C6C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02568C6C, void, self, value);
    gabi::FrameLocal<LocalSlot02568C6C> local(kLocalOffset02568C6C);
    local->mValue = gabi::call<u32>(0x0226DBCC, self);
    u32 lookedUp = gabi::call<u32>(0x0211E564, value);
    gabi::call<void>(0x022EE734, local.get(), lookedUp);
    markGlobal02568C6C();
}

VERIFY(0x02568C6C, passLockedObjectAndLookup_02568C6C);
