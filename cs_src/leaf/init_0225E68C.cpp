#include "paintsplash.h"

struct Holder0225E68C {
    u8 _pad0x958[0x958];
    be<u32> mField0x958;
    be<u32> mField0x95C;
};

PAINTSPLASH_OFFSET(Holder0225E68C, mField0x958, 0x958);
PAINTSPLASH_OFFSET(Holder0225E68C, mField0x95C, 0x95C);

static u32 init_0225E68C(Holder0225E68C* self)
{
    PAINTSPLASH_FUNC(0x0225E68C, u32, self);
    u32 result = gabi::call<u32>(0x02254DD8u, 3u);
    self->mField0x958 = result;
    self->mField0x95C = self->mField0x958;
    return result;
}

VERIFY(0x0225E68C, init_0225E68C);
