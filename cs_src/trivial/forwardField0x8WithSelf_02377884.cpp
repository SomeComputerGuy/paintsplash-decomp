#include "paintsplash.h"
#include "Class_021C74B4.h"

static void forwardField0x8WithSelf_02377884(Class_021C74B4* self)
{
    PAINTSPLASH_FUNC(0x02377884, void, self);
    gabi::call<void>(0x02379308, self->field_0x8.get(), self);
}

VERIFY(0x02377884, forwardField0x8WithSelf_02377884);
