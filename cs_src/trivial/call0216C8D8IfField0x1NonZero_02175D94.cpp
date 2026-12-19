#include "paintsplash.h"
#include "Class_02175DA4.h"

static void call0216C8D8IfField0x1NonZero_02175D94(Class_02175DA4* self)
{
    PAINTSPLASH_FUNC(0x02175D94, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0216C8D8, self);
    }
}

VERIFY(0x02175D94, call0216C8D8IfField0x1NonZero_02175D94);
