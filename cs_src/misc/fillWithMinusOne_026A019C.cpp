#include "paintsplash.h"

struct Source026A019C {
    u8 _pad0x1[0x1];
    be<u8> mCount0x1;
};

PAINTSPLASH_OFFSET(Source026A019C, mCount0x1, 0x1);

static void fillWithMinusOne_026A019C(Source026A019C* self, be<u32>* values)
{
    PAINTSPLASH_FUNC(0x026A019C, void, self, values);
    u32 count = self->mCount0x1;
    for (u32 i = 0; i < count; ++i) {
        *gabi::at<be<u32>>(gabi::ea(values) + i * 4u) = 0xFFFFFFFFu;
    }
}

VERIFY(0x026A019C, fillWithMinusOne_026A019C);
