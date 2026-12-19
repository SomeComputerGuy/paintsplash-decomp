#include "paintsplash.h"
#include "Class_026176D8.h"

struct Pair0261C770 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair0261C770, mField0x0, 0);
PAINTSPLASH_OFFSET(Pair0261C770, mField0x4, 4);

static u32 buildPairRequestAndClearFlag_0261C770(Class_026176D8* self)
{
    PAINTSPLASH_FUNC(0x0261C770, u32, self);
    u32 created = gabi::call<u32>(0x02611510);
    gabi::call<void>(0x024292BC, gabi::load<u32>(created + 0x58u));
    gabi::Local<Pair0261C770> local;
    local->mField0x0 = self->field_0x1458; local->mField0x4 = self->field_0x145C;
    u32 result = gabi::call<u32>(0x025A1C70, local.get(), gabi::load<f32>(0x10090438u & 0xFFFFFFFCu)); self->field_0x1450 = 0u;
    return result;
}

VERIFY(0x0261C770, buildPairRequestAndClearFlag_0261C770);
