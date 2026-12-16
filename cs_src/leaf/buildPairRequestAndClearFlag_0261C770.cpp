#include "paintsplash.h"

struct Self0261C770 {
    u8 _pad0x1450[0x1450];
    be<u8> mField0x1450;
    u8 _pad0x1458[0x1458 - 0x1450 - 1];
    be<u32> mField0x1458;
    be<u32> mField0x145C;
};

struct Pair0261C770 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self0261C770, mField0x1450, 0x1450);
PAINTSPLASH_OFFSET(Self0261C770, mField0x1458, 0x1458);
PAINTSPLASH_OFFSET(Self0261C770, mField0x145C, 0x145C);
PAINTSPLASH_OFFSET(Pair0261C770, mField0x0, 0);
PAINTSPLASH_OFFSET(Pair0261C770, mField0x4, 4);

static u32 buildPairRequestAndClearFlag_0261C770(Self0261C770* self)
{
    PAINTSPLASH_FUNC(0x0261C770, u32, self);
    u32 created = gabi::call<u32>(0x02611510);
    gabi::call<void>(0x024292BC, gabi::load<u32>(created + 0x58u));
    gabi::Local<Pair0261C770> local;
    local->mField0x0 = self->mField0x1458; local->mField0x4 = self->mField0x145C;
    u32 result = gabi::call<u32>(0x025A1C70, local.get(), gabi::load<f32>(0x10090438u & 0xFFFFFFFCu)); self->mField0x1450 = 0u;
    return result;
}

VERIFY(0x0261C770, buildPairRequestAndClearFlag_0261C770);
