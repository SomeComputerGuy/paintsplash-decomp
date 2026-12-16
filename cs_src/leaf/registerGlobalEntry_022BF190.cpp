#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022BF190);

struct Source022BF190 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    u8 _pad0x0C[0x04];
    be<u32> mField0x10;
    u8 _pad0x14[0x04];
    be<u32> mField0x18;
    u8 _pad0x1C[0x04];
    be<u32> mField0x20;
};

struct Values022BF190 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

struct Global022BF190 {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
    be<u8> mField0x2F0;
};

PAINTSPLASH_OFFSET(Source022BF190, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Source022BF190, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Source022BF190, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Source022BF190, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Global022BF190, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Global022BF190, mField0x2F0, 0x2F0);

static void registerGlobalEntry022BF190(Object022BF190* self)
{
    PAINTSPLASH_FUNC(0x022BF190, void, self);
    Source022BF190* source = gabi::at<Source022BF190>(gabi::ea(self));
    gabi::FrameLocal<Values022BF190> values(8u);
    values->mFirst = source->mField0x08, values->mSecond = source->mField0x10, values->mThird = source->mField0x18, values->mFourth = source->mField0x20;
    gabi::call<void>(0x02230214u, gabi::load<u32>(0x100B5F28u), values.get(), 4u);
    Global022BF190* global = gabi::at<Global022BF190>(gabi::load<u32>(0x100B5F28u));
    u32 entry = global->mField0x2EC + (u32)global->mField0x2F0 * 0xE8u;
    gabi::call<void>(0x02232D88u, entry, 0u, 0u);
}

VERIFY(0x022BF190, registerGlobalEntry022BF190);
