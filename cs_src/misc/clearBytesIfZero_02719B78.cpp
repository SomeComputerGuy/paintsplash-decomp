#include "paintsplash.h"
#include "Class_02719B68.h"

static void clearBytesIfZero02719B78(Class_02719B68* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02719B78, void, self, first, second, third);
    if (first == 0) {
        self->field_0x42C = 0;
    }
    if (second == 0) {
        self->field_0x42D = 0;
    }
    if (third == 0) {
        self->field_0x42E = 0;
    }
}

VERIFY(0x02719B78, clearBytesIfZero02719B78);
