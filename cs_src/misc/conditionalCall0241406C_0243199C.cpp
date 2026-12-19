#include "paintsplash.h"
#include "Class_0243199C.h"

static void conditionalCall0241406C_0243199C(Class_0243199C* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0243199C, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x02377FC0, (u32)self->field_0x0);
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0243199C, conditionalCall0241406C_0243199C);
