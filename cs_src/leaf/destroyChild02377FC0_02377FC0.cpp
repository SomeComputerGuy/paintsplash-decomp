#include "paintsplash.h"
#include "Class_02377FC0.h"

static void destroyChild02377FC0(Class_02377FC0* self)
{
    PAINTSPLASH_FUNC(0x02377FC0, void, self);
    u32 child = self->field_0x38;
    if (child != 0) {
        gabi::call<void>(0x0241413C, child);
    }
    gabi::call<void>(0x0241413C, self);
}

VERIFY(0x02377FC0, destroyChild02377FC0);
