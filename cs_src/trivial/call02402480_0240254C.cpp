#include "paintsplash.h"

struct Source0240254C {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

PAINTSPLASH_OFFSET(Source0240254C, mField0x5C, 0x5C);

static void call02402480_0240254C(u32 arg3, Source0240254C* source, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0240254C, void, arg3, source, arg5);
    f32 value = source->mField0x5C;
    gabi::call<void>(0x02402480, arg3, gabi::ea(source) + 8u, arg5, value);
}
VERIFY(0x0240254C, call02402480_0240254C);
