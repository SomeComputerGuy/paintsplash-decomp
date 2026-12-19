#include "paintsplash.h"
#include "Class_0217AAA4.h"

struct Opaque02179E34 {
    u8 _opaque;
};

static void initializeObjectWithGlobals_02179E34(Class_0217AAA4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02179E34, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVtable0x4 = 0x1001D21Cu, self->field_0x1E0 = 0x1001D27Cu;
    gabi::call<void>(0x02179DB0, self);
    gabi::call<void>(0x02130E3C, gabi::at<Opaque02179E34>(gabi::ea(self) + 0x1DCu), 0u);
    gabi::call<void>(0x021331B0, self, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02179E34, initializeObjectWithGlobals_02179E34);
