#include "paintsplash.h"

static void initializeObject_022C243C(u32 argument3, u32 object)
{
    PAINTSPLASH_FUNC(0x022C243C, void, argument3, object);
    gabi::call<void>(0x022C1C7C, object, object + 0xB68u);
    if (gabi::call<u32>(0x022C53BC, object) == 0u) {
        return;
    }
    if (gabi::call<u32>(0x022C58EC, object) == 0u) {
        gabi::call<void>(0x022C1360, object, 0x10030D30u);
        gabi::call<void>(0x022C1360, object, 0x10030D38u);
    } else {
        gabi::call<void>(0x022C1360, object, 0x10030D44u);
        gabi::call<void>(0x022C1360, object, 0x10030D50u);
    }
    gabi::call<void>(0x0225D57C, object, 1u, 1u, 1u);
}

VERIFY(0x022C243C, initializeObject_022C243C);
