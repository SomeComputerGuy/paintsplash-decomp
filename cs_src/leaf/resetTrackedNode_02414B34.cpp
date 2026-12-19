#include "paintsplash.h"
#include "Class_10043D94.h"

static u32 resetTrackedNode_02414B34(Class_10043D94* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02414B34, u32, self, flags);
    if (self == nullptr) return 0u;
    u8 state = self->field_0x1.get(), id = self->field_0x0.get(); be<u32>* handler = &self->field_0x4;
    *handler = 0x10043D94u;
    if (state != 0u) {
        gabi::store<u32>(0x10130744u + ((u32)id << 2), 0u);
    }
    self->field_0x1 = 0u;
    if ((flags & 1u) != 0u) return gabi::call<u32>(0x0241406Cu, self, flags);
    return gabi::ea(self);
}

VERIFY(0x02414B34, resetTrackedNode_02414B34);
