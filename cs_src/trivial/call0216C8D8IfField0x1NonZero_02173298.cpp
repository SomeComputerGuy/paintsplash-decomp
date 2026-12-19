#include "paintsplash.h"
#include "Class_021732A8.h"

static void call0216C8D8IfField0x1NonZero_02173298(Class_021732A8* self)
{
    PAINTSPLASH_FUNC(0x02173298, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x02173298, call0216C8D8IfField0x1NonZero_02173298);
