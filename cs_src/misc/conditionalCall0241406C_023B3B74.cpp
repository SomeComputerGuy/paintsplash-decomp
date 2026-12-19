#include "paintsplash.h"
#include "Class_023B3B74.h"

static void conditionalCall0241406C_023B3B74(Class_023B3B74* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023B3B74, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x02377FC0, (u32)self->field_0x0);
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x023B3B74, conditionalCall0241406C_023B3B74);
