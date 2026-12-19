#include "paintsplash.h"
#include "Class_02390C64.h"

static void conditionalCall0241406C_02390C64(Class_02390C64* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02390C64, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x02377FC0, (u32)self->field_0x0);
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02390C64, conditionalCall0241406C_02390C64);
