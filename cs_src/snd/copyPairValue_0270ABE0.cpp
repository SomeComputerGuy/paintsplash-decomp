#include "paintsplash.h"
#include "Class_0270AC30.h"

static u32 copyPairValue_0270ABE0(Class_0270AC30* self, u32 out)
{
    PAINTSPLASH_FUNC(0x0270ABE0, u32, self, out);
    if ((s32)out == 0) {
        return 0xFF676984u;
    }
    u32 field58 = self->field_0x58;
    if ((s32)field58 == 0) {
        u32 field60 = self->field_0x60, field64 = self->field_0x64;
        if ((field60 | field64) == 0u) {
            return field64;
        }
    }
    u32 first = self->field_0x60, second = self->field_0x64;
    *gabi::at<be<u32>>(out) = first;
    *gabi::at<be<u32>>(out + 4u) = *gabi::at<be<u32>>(out) == first ? second : *gabi::at<be<u32>>(out);
    return 0;
}

VERIFY(0x0270ABE0, copyPairValue_0270ABE0);
