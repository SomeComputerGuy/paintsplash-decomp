#include "paintsplash.h"
#include "Class_02379830.h"

static void forwardField0x8WithSelf_02379830(Class_02379830* self)
{
    PAINTSPLASH_FUNC(0x02379830, void, self);
    gabi::call<void>(0x023832F8, self->field_0x8.get(), self);
}

VERIFY(0x02379830, forwardField0x8WithSelf_02379830);
