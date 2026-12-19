#include "paintsplash.h"
#include "Class_0214E54C.h"

static u32 cleanup0214DC3C(Class_0214E54C* self)
{
    PAINTSPLASH_FUNC(0x0214DC3C, u32, self);
    if (self->field_0x1 != 0) {
        if (self->field_0x2F0 != 0) {
            gabi::call<void>(0x0241406C, (u32)self->field_0x2F0);
            self->field_0x2F0 = 0;
        }
        if (self->field_0x2EC != 0) {
            u32 stored = self->field_0x2EC;
            u32 vtable = gabi::load<u32>(stored + 0x974);
            u32 fn = gabi::load<u32>(vtable + 0x14);
            gabi::call_ptr<void>(fn, stored, 3u);
            self->field_0x2EC = 0;
        }
        return gabi::call<u32>(0x021455BC, self);
    }
    return gabi::ea(self);
}

VERIFY(0x0214DC3C, cleanup0214DC3C);
