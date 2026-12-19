#include "paintsplash.h"
#include "Class_0214FF38.h"

static u32 decomp0214FF38(Class_0214FF38* self)
{
    PAINTSPLASH_FUNC(0x0214FF38, u32, self);
    if (self->field_0x1 == 0)
        return 0;
    if (self->field_0x2 != 0)
        return 1;
    if (((u32)self->field_0x2F0 | (u32)self->field_0x2F4) != 0) {
        u32 inner = gabi::ea(self) + 0x2F0;
        if (gabi::call<u32>(0x02414A40, inner) != 0) {
            u32 obj = gabi::call<u32>(0x02134AD0, gabi::call<u32>(0x02414A40, inner));
            u32 fn = gabi::load<u32>(gabi::load<u32>(obj + 4) + 0x34);
            if (gabi::call_ptr<u32>(fn, obj) == 0)
                return 0;
            u32 obj2 = gabi::call<u32>(0x02134AD0, gabi::call<u32>(0x02414A40, inner));
            gabi::call<u32>(0x02163850, obj2, 0x4Bu);
        }
    }
    self->field_0x2 = 1;
    return 1;
}

VERIFY(0x0214FF38, decomp0214FF38);
