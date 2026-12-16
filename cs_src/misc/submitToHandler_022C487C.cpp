#include "paintsplash.h"

struct Object022C487C {
    u8 _opaque;
};

static void submitToHandler_022C487C(Object022C487C* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022C487C, void, self, arg4, arg5);
    gabi::call<void>(0x02747AE0, 0x10126278u, 0x100311B8u, arg4, arg5);
    gabi::call<void>(0x0211E278, self, 0x10126278u);
}

VERIFY(0x022C487C, submitToHandler_022C487C);
