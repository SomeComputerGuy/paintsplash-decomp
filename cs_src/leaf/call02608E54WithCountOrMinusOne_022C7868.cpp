#include "paintsplash.h"

struct CountHolder022C7868 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(CountHolder022C7868, mField0x50, 0x50);

static u32 call02608E54WithCountOrMinusOne_022C7868(u32 ignoredArgument, CountHolder022C7868* holder, u32 countArgument)
{
    PAINTSPLASH_FUNC(0x022C7868, u32, ignoredArgument, holder, countArgument);
    return gabi::call<u32>(0x02608E54, gabi::load<u32>(0x100B5F78u) + 0x340u, 0u, countArgument != 0u ? holder->mField0x50 : 0xFFFFFFFFu, gabi::load<f32>(0x10031118u));
}

VERIFY(0x022C7868, call02608E54WithCountOrMinusOne_022C7868);
