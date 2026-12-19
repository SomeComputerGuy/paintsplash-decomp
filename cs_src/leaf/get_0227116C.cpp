#include "paintsplash.h"
#include "Class_022711C4.h"

struct Result0227116C {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Result0227116C, mField0x4, 0x4);

static u32 get0227116C(Class_022711C4* self)
{
    PAINTSPLASH_FUNC(0x0227116C, u32, self);
    if (gabi::call<u32>(0x021C7688u, self->field_0xF0.get(), 0u) == 0u) return 0;
    Result0227116C* result = gabi::at<Result0227116C>(gabi::call<u32>(0x02271164u, self));
    return result->mField0x4.get();
}

VERIFY(0x0227116C, get0227116C);
