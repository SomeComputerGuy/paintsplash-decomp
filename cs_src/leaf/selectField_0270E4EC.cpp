#include "paintsplash.h"
#include "Class_0270DAA8.h"

static u32 selectField0270E4EC(Class_0270DAA8* self, u32 selector)
{
    PAINTSPLASH_FUNC(0x0270E4EC, u32, self, selector);
    if (selector < 1u) {
        return 0u;
    }
    if (selector == 1u) {
        return self->field_0x34;
    }
    if (selector < 3u) {
        return self->field_0x38;
    }
    if (selector == 3u) {
        return self->field_0x3C;
    }
    return 0u;
}

VERIFY(0x0270E4EC, selectField0270E4EC);
