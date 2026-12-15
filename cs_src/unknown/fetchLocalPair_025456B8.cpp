#include "paintsplash.h"

struct FlaggedObject025456B8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct FloatTriple025456B8 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Object025456B8 {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

PAINTSPLASH_OFFSET(FlaggedObject025456B8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(FloatTriple025456B8, mX0x0, 0x0);
PAINTSPLASH_OFFSET(FloatTriple025456B8, mY0x4, 0x4);
PAINTSPLASH_OFFSET(FloatTriple025456B8, mZ0x8, 0x8);
PAINTSPLASH_OFFSET(Object025456B8, mX0x0, 0x0);
PAINTSPLASH_OFFSET(Object025456B8, mY0x4, 0x4);
PAINTSPLASH_OFFSET(Object025456B8, mZ0x8, 0x8);

static void fetchLocalPair_025456B8(Object025456B8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025456B8, void, self, value);
    FlaggedObject025456B8* flagged = gabi::call<FlaggedObject025456B8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    flagged->mField0x14 = 1;
    u32 result = gabi::call<u32>(0x0211E564, value);
    gabi::Local<FloatTriple025456B8> local;
    gabi::call<void>(0x023E105C, local.get(), gabi::load<u32>(0x100B5EE8u), result);
    self->mZ0x8 = local->mZ0x8.get(), self->mY0x4 = local->mY0x4.get(), self->mX0x0 = local->mX0x0.get();
}

VERIFY(0x025456B8, fetchLocalPair_025456B8);
