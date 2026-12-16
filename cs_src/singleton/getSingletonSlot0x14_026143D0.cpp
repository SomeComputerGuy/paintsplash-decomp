#include "paintsplash.h"

static u32 gateValue_026143D0()
{
    u32 inner = gabi::load<u32>(gabi::load<u32>(0x100B5F60u) + 0x10u);
    return gabi::load<u32>(gabi::load<u32>(inner) + 0x8u);
}

static u32 getSingletonSlot0x14()
{
    PAINTSPLASH_FUNC(0x026143D0, u32);
    if (gabi::call<u32>(0x0261046C) != 0) {
        return 0;
    }
    u32 result = 0;
    if ((s32)gateValue_026143D0() == 1) {
        u32 object = gabi::load<u32>(0x100B5EDCu);
        u32 fn = gabi::load<u32>(gabi::load<u32>(object) + 0x14u);
        result = gabi::call_ptr<u32>(fn, object);
    }
    if (gabi::call<u32>(0x0243BE9C, gabi::load<u32>(0x100B5EDCu)) != 0) {
        result = 0;
    }
    return result;
}

VERIFY(0x026143D0, getSingletonSlot0x14);
