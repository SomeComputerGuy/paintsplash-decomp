#include "paintsplash.h"
#include "Class_0218AE4C.h"

static u8* getCurrentElement_0218860C(Class_0218AE4C* self)
{
    PAINTSPLASH_FUNC(0x0218860C, u8*, self);
    return reinterpret_cast<u8*>(self) + 0x3Cu + self->field_0x16C.get() * 0x3Cu;
}

VERIFY(0x0218860C, getCurrentElement_0218860C);
