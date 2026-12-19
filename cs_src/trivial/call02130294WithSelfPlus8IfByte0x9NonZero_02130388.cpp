#include "paintsplash.h"
#include "Class_0213039C.h"

static void call02130294WithSelfPlus8IfByte0x9NonZero_02130388(Class_0213039C* self)
{
    PAINTSPLASH_FUNC(0x02130388, void, self);
    if (self->field_0x9.get() == 0)
        return;
    gabi::call<void>(0x02130294, reinterpret_cast<u8*>(self) + 8);
}

VERIFY(0x02130388, call02130294WithSelfPlus8IfByte0x9NonZero_02130388);
