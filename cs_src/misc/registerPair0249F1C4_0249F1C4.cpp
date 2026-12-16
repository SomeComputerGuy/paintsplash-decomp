#include "paintsplash.h"

struct PairSource0249F1C4 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct PairLocal0249F1C4 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

struct Singleton0249F1C4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton0249F1C4, mField0x14, 0x14);

static void registerPair0249F1C4(PairSource0249F1C4* source, u32 argument)
{
    PAINTSPLASH_FUNC(0x0249F1C4, void, source, argument);
    gabi::Local<PairLocal0249F1C4> local;
    local->mField0x00 = source->mField0x00, local->mField0x04 = source->mField0x04, local->mField0x08 = 0u, local->mField0x0C = 0u;
    gabi::call<void>(0x0214FADC, gabi::ea(source), local.get(), argument);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Singleton0249F1C4>(singleton)->mField0x14 = 1u;
}

VERIFY(0x0249F1C4, registerPair0249F1C4);
