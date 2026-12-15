#include "paintsplash.h"

static void initializeObject_022C1DE8(u32 argument3, u32 object)
{
    PAINTSPLASH_FUNC(0x022C1DE8, void, argument3, object);
    gabi::call<void>(0x022C1C7C, object, object + 0xB68u);
    gabi::call<void>(0x022C5234, object, 0u);
    gabi::call<void>(0x022578A4, object);
    gabi::call<void>(0x0225D57C, object, 1u, 1u, 1u);
    if (gabi::call<u32>(0x022C53BC, object) == 0u) {
        return;
    }
    if (gabi::call<u32>(0x022644B4, object, 0u) == 0u) {
        return;
    }
    u32 nameAddress = 0x10030CECu;
    if (gabi::call<u32>(0x022C58EC, object) != 0u) {
        nameAddress = 0x10030CF4u;
    }
    gabi::call<void>(0x022C1360, object, nameAddress);
}

VERIFY(0x022C1DE8, initializeObject_022C1DE8);
