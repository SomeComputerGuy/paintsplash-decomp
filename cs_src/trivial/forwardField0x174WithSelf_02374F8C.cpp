#include "paintsplash.h"
#include "Class_02374F8C.h"

static void forwardField0x174WithSelf_02374F8C(Class_02374F8C* self)
{
    PAINTSPLASH_FUNC(0x02374F8C, void, self);
    gabi::call<void>(0x02383224, self->field_0x174.get(), self);
}

VERIFY(0x02374F8C, forwardField0x174WithSelf_02374F8C);
