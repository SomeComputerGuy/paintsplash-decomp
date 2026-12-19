#include "paintsplash.h"
#include "g_globals.h"

struct ResultObj024E2A0C {
    u8 _pad0x00[0x14];
    be<u32> mField0x14;
};

struct Local024E2A0C {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
};

PAINTSPLASH_OFFSET(ResultObj024E2A0C, mField0x14, 0x14);

static void updateWithFourFloats024E2A0C(u32 arg, u32 arg2, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x024E2A0C, void, arg, arg2, first, second, third, fourth);
    u32 intermediate = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, arg));
    u32 globalResult = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::FrameLocal<Local024E2A0C> local(sizeof(Local024E2A0C));
    gabi::call<void>(0x021AE9C0, intermediate, local.get(), arg2, globalResult);
    u32 transformed = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::call<void>(0x021C1FAC, transformed, first, second, third, fourth);
    ResultObj024E2A0C* result = gabi::call<ResultObj024E2A0C*>(0x0211CF98, g_100B5F3C.get());
    result->mField0x14 = 1;
}

VERIFY(0x024E2A0C, updateWithFourFloats024E2A0C);
