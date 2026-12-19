#include "paintsplash.h"
#include "Class_0217AAA4.h"

static void construct0217A048(Class_0217AAA4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0217A048, void, self, flags);
    if (self == nullptr) return;
    self->mVtable0x4 = 0x1001D2ACu;
    self->field_0x1E0 = self->mVtable0x4 + 0x60u;
    gabi::call<void>(0x02179FF8, self);
    gabi::call<void>(0x02179E34, self, 0u);
    if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0217A048, construct0217A048);
