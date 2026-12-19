#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self024F954C);

struct GlobalHolder024F954C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(GlobalHolder024F954C, mField0x14, 0x14);

static void forwardFloatsThroughShiftedHolder024F954C(Self024F954C* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024F954C, void, self, first, second, third);
    u32 firstResult = gabi::call<u32>(0x02414A40, self);
    u32 holder = gabi::call<u32>(0x021348B0, firstResult);
    u32 shiftedHolder = gabi::call<u32>(0x021B5718, holder);
    gabi::call<void>(0x0213B704, shiftedHolder, first, second, third);
    gabi::call<GlobalHolder024F954C*>(0x0211CF98, g_100B5F3C.get())->mField0x14 = 1u;
}

VERIFY(0x024F954C, forwardFloatsThroughShiftedHolder024F954C);
