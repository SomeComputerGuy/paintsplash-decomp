#include "paintsplash.h"
#include "Class_0261FD2C.h"

static u32 loadFirstWordAndTail_0261FD2C(Class_0261FD2C* self)
{
    PAINTSPLASH_FUNC(0x0261FD2C, u32, self);
    return gabi::tail_ptr<u32>(0x0238DC20u, self->field_0x0.get(), 0x10090F90u, 0u, 0u);
}

VERIFY(0x0261FD2C, loadFirstWordAndTail_0261FD2C);
