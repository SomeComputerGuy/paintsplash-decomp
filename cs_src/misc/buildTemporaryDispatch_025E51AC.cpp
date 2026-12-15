#include "paintsplash.h"

struct Temporary025E51AC {
    u8 _opaque[0x10];
};

PAINTSPLASH_SIZE(Temporary025E51AC, 0x10);

static u32 buildTemporaryDispatch_025E51AC(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)
{
    PAINTSPLASH_FUNC(0x025E51AC, u32, first, second, third, fourth, fifth, sixth);
    gabi::FrameLocal<Temporary025E51AC> temporary(8u);
    gabi::call<void>(0x025E4910, temporary.get(), first, 1u);
    u32 result = gabi::call<u32>(0x025E4604, temporary.get());
    u32 function = gabi::load<u32>(gabi::load<u32>(result + 0xA0u) + 0xB4u);
    return gabi::call_ptr<u32>(function, result, second, third, fourth, fifth, sixth);
}

VERIFY(0x025E51AC, buildTemporaryDispatch_025E51AC);
