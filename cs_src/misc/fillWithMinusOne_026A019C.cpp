#include "paintsplash.h"
#include "Class_026A019C.h"

static void fillWithMinusOne_026A019C(Class_026A019C* self, be<u32>* values)
{
    PAINTSPLASH_FUNC(0x026A019C, void, self, values);
    u32 count = self->field_0x1;
    for (u32 i = 0; i < count; ++i) {
        *gabi::at<be<u32>>(gabi::ea(values) + i * 4u) = 0xFFFFFFFFu;
    }
}

VERIFY(0x026A019C, fillWithMinusOne_026A019C);
