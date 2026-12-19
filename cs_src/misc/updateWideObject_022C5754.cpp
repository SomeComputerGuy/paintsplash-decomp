#include "paintsplash.h"
#include "Class_022C5754.h"

static void updateWideObject022C5754(Class_022C5754* self, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022C5754, void, self, arg2, arg3, arg4);
    u32 linked = self->field_0xB94.get();
    if (linked != 0 && gabi::load<u32>(linked + 8u) == self->field_0xB98.get()) {
        gabi::call<void>(0x022C35E8, self, 0u);
        self->field_0xBA8 = 0;
        gabi::call<void>(0x022C3CD8, self, 0x1000u, 1u);
    }
    gabi::call<void>(0x022619FC, self, arg2, arg3, arg4);
}

VERIFY(0x022C5754, updateWideObject022C5754);
