#include "paintsplash.h"

struct Opaque02152548 {
    u8 _opaque;
};

struct Object02152548 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x1D8];
    be<u32> mField0x1E0;
};

PAINTSPLASH_OFFSET(Object02152548, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02152548, mField0x1E0, 0x1E0);

static void initializeObjectWithGlobals_02152548(Object02152548* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02152548, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x4 = 0x1001AE28u, self->mField0x1E0 = 0x1001AE90u;
    gabi::call<void>(0x02152538, self);
    gabi::call<void>(0x02130E3C, gabi::at<Opaque02152548>(gabi::ea(self) + 0x1DCu), 0u);
    gabi::call<void>(0x021331B0, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02152548, initializeObjectWithGlobals_02152548);
