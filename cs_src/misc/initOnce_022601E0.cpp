#include "paintsplash.h"
#include "Class_02260490.h"

static u32 initOnce022601E0(Class_02260490* self)
{
    PAINTSPLASH_FUNC(0x022601E0, u32, self);
    if (self->field_0x568.get() == 0u) {
        u32 target = self->field_0x55C.get();
        u32 inner = gabi::load<u32>(target + 0x28u);
        u32 fn = gabi::load<u32>(inner + 0x24u);
        gabi::call_ptr<void>(fn, target, self); self->field_0x568 = 1u;
    }
    return self->field_0x55C.get();
}

VERIFY(0x022601E0, initOnce022601E0);
