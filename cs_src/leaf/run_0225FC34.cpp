#include "paintsplash.h"

struct Holder0225FC34 {
    u8 _pad0x549[0x549];
    be<u8> mField0x549;
};

PAINTSPLASH_OFFSET(Holder0225FC34, mField0x549, 0x549);

static u32 run_0225FC34(Holder0225FC34* self)
{
    PAINTSPLASH_FUNC(0x0225FC34, u32, self);
    u32 result = gabi::call<u32>(0x0225A598u, self);
    result = gabi::call<u32>(0x021C7B6Cu, result);
    self->mField0x549 = 0u;
    return result;
}

VERIFY(0x0225FC34, run_0225FC34);
