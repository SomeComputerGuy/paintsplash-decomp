#include "paintsplash.h"

struct GlobalSingleton02566788 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct GlobalSlot02566788 {
    gptr<GlobalSingleton02566788> mInstance;
};

static void markGlobal02566788()
{
    GlobalSingleton02566788* instance = gabi::call<GlobalSingleton02566788*>(0x0211CF98, gabi::at<GlobalSlot02566788>(0x100B5F3C)->mInstance.get());
    instance->mField0x14 = 1;
}

struct LocalSlot02566788 {
    be<u32> mValue;
};

static constexpr u32 kLocalOffset02566788 = 8;

PAINTSPLASH_OPAQUE(Object02566788);

static void passLockedObjectAndLookup_02566788(Object02566788* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02566788, void, self, value);
    gabi::FrameLocal<LocalSlot02566788> local(kLocalOffset02566788);
    local->mValue = gabi::call<u32>(0x0226DBCC, self);
    u32 lookedUp = gabi::call<u32>(0x0211E564, value);
    gabi::call<void>(0x022EF8C8, local.get(), lookedUp);
    markGlobal02566788();
}

VERIFY(0x02566788, passLockedObjectAndLookup_02566788);
