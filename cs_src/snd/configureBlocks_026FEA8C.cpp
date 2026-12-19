#include "paintsplash.h"
#include "Class_026FEA8C.h"

static u32 configureBlocks_026FEA8C(Class_026FEA8C* self)
{
    PAINTSPLASH_FUNC(0x026FEA8C, u32, self);
    if (self->field_0x1E8 > 0x2000)
        return 0;
    u32 count = *gabi::at<be<u32>>(self->field_0x1A0 + 8) / (self->field_0x1E8 + 0x900);
    if (count < 4) {
        self->field_0x1A4 = count;
        return 0;
    }
    if (count > 32)
        count = 32;
    self->field_0x1A4 = count, self->field_0x1A8 = 0, self->field_0x1B0 = 0, self->field_0x1AC = 0;
    return 1;
}

VERIFY(0x026FEA8C, configureBlocks_026FEA8C);
