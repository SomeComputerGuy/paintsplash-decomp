#include "paintsplash.h"
#include "Class_02152548.h"

struct Opaque02152548 {
    u8 _opaque;
};

static void initializeObjectWithGlobals_02152548(Class_02152548* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02152548, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->field_0x4 = 0x1001AE28u, self->field_0x1E0 = 0x1001AE90u;
    gabi::call<void>(0x02152538, self);
    gabi::call<void>(0x02130E3C, gabi::at<Opaque02152548>(gabi::ea(self) + 0x1DCu), 0u);
    gabi::call<void>(0x021331B0, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02152548, initializeObjectWithGlobals_02152548);
