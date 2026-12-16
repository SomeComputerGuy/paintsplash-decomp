#include "paintsplash.h"

static u32 callWithLoadedField_022C7834(u32 unused, u32 source)
{
    PAINTSPLASH_FUNC(0x022C7834, u32, unused, source);
    u32 value = gabi::call<u32>(0x02203570, gabi::load<u32>(source));
    return gabi::call<u32>(0x022124B0, gabi::load<u32>(0x100B5F54u), value);
}

VERIFY(0x022C7834, callWithLoadedField_022C7834);
