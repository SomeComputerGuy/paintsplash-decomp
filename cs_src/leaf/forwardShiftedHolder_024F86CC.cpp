#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self024F86CC);

struct GlobalHolder024F86CC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024F86CC, mField0x14, 0x14);

struct Local024F86CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

static void forwardShiftedHolder024F86CC(Self024F86CC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x024F86CC, void, self, arg);
    gabi::Local<Local024F86CC> local;
    u32 firstResult = gabi::call<u32>(0x02414A40, self);
    u32 holder = gabi::call<u32>(0x021348B0, firstResult);
    gabi::call<void>(0x021AE9C0, holder, local.get(), arg, gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    u32 fetched = gabi::call<u32>(0x02414A40, local.get());
    u32 resultPtr = gabi::call<u32>(0x021349C0, fetched);
    u32 shiftedHolder = gabi::call<u32>(0x021B5718, holder);
    gabi::call<void>(0x021C0BDC, resultPtr, shiftedHolder);
    gabi::call<GlobalHolder024F86CC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1u;
}

VERIFY(0x024F86CC, forwardShiftedHolder024F86CC);
