#include "paintsplash.h"

static void convertRegisterAndMark_02549E68(u32 value)
{
    PAINTSPLASH_FUNC(0x02549E68, void, value);
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    u32 converted = gabi::call<u32>(0x0211E564u, value);
    gabi::call<void>(0x022C6DA8u, gabi::load<u32>(0x100B5F18u), converted);
    gabi::store<u32>(manager + 0x14u, 1u);
}

VERIFY(0x02549E68, convertRegisterAndMark_02549E68);
