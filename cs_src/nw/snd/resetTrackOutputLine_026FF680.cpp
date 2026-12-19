#include "paintsplash.h"
#include "Class_026FF680.h"

static void resetTrackOutputLine_026FF680(Class_026FF680* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x026FF680, void, self, mask);
    u32 count = self->field_0x4A0;
    for (u32 index = 0; index < count && mask != 0; ++index, mask >>= 1) {
        if ((mask & 1u) != 0) {
            *gabi::at<be<u32>>(gabi::ea(self) + 0x5140u + index * 0x110u) = 0xFFFFFFFFu; count = self->field_0x4A0;
        }
    }
}

VERIFY(0x026FF680, resetTrackOutputLine_026FF680);
