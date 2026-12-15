#include "paintsplash.h"

struct Holder026D2304 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

struct Inner026D2304 {
    be<u32> mField0x0;
};

struct Pair026D2304 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Output026D2304 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Holder026D2304, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Inner026D2304, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair026D2304, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair026D2304, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Pair026D2304, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Output026D2304, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Output026D2304, mField0x4, 0x4);

static u32 fetchInner_026D2304(Holder026D2304* self, u32 argument, Output026D2304* output)
{
    PAINTSPLASH_FUNC(0x026D2304, u32, self, argument, output);
    u32 innerObject = gabi::call<u32>(0x026D061C, self->mField0x3C.get(), argument);
    if (innerObject == 0)
        return 0;
    u32 innerValue = gabi::at<Inner026D2304>(innerObject)->mField0x0.get();
    gabi::Local<Pair026D2304> local;
    local->mField0x0 = 0xFFFFFFFFu | 1u; local->mField0x4 = 0xFFFFFFFFu | 1u; local->mField0x8 = 0u & ~1u; output->mField0x0 = innerValue;
    if (gabi::call<u32>(0x026D2270, self, innerValue, local.get()) == 0)
        return 0;
    output->mField0x4 = local->mField0x0.get();
    return 1;
}

VERIFY(0x026D2304, fetchInner_026D2304);
