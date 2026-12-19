#include "paintsplash.h"
#include "Class_026D1668.h"

static u32 getSelfPlusField0x3C_026D1668(Class_026D1668* self)
{
    PAINTSPLASH_FUNC(0x026D1668, u32, self);
    return gabi::ea(self) + self->field_0x3C;
}

VERIFY(0x026D1668, getSelfPlusField0x3C_026D1668);
