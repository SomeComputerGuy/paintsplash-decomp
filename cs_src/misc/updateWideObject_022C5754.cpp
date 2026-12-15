#include "paintsplash.h"

struct WideObject022C5754 {
    u8 _pad0xB94[0xB94];
    be<u32> mField0xB94;
    be<u32> mField0xB98;
    u8 _pad0xB9C[0xC];
    be<u8> mField0xBA8;
};

PAINTSPLASH_OFFSET(WideObject022C5754, mField0xB94, 0xB94);
PAINTSPLASH_OFFSET(WideObject022C5754, mField0xB98, 0xB98);
PAINTSPLASH_OFFSET(WideObject022C5754, mField0xBA8, 0xBA8);

static void updateWideObject022C5754(WideObject022C5754* self, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022C5754, void, self, arg2, arg3, arg4);
    u32 linked = self->mField0xB94.get();
    if (linked != 0 && gabi::load<u32>(linked + 8u) == self->mField0xB98.get()) {
        gabi::call<void>(0x022C35E8, self, 0u);
        self->mField0xBA8 = 0;
        gabi::call<void>(0x022C3CD8, self, 0x1000u, 1u);
    }
    gabi::call<void>(0x022619FC, self, arg2, arg3, arg4);
}

VERIFY(0x022C5754, updateWideObject022C5754);
