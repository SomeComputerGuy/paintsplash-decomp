#include "paintsplash.h"
#include "Class_0213182C.h"

static void callWithFieldsThenSelf_0213182C(Class_0213182C* self)
{
    PAINTSPLASH_FUNC(0x0213182C, void, self);
    gabi::call<void>(0x0212ED38, self->field_0xC.get(), self->field_0x33C.get());
    gabi::call<void>(0x0213178C, self);
}

VERIFY(0x0213182C, callWithFieldsThenSelf_0213182C);
