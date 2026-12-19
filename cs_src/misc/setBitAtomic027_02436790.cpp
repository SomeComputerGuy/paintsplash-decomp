#include "paintsplash.h"
#include "Class_02436A98.h"

static void setBitAtomic027_02436790(Class_02436A98* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02436790, void, self, index);
    u32 address = gabi::ea(&self->field_0x1D0), mask = (index & 0x20) ? 0 : (1u << (index & 31)), value = 0;
    do {
        value = gabi::load_reserved(address);
    } while (!gabi::store_conditional(address, value | mask));
}

VERIFY(0x02436790, setBitAtomic027_02436790);
