#include "paintsplash.h"

struct OffsetObject0274F744 {
    be<u32> mOffset;
};

PAINTSPLASH_OFFSET(OffsetObject0274F744, mOffset, 0);

static OffsetObject0274F744* getDataAfterHeaderOrNull_0274F744(u32 unusedR3, OffsetObject0274F744* self)
{
    PAINTSPLASH_FUNC(0x0274F744, OffsetObject0274F744*, unusedR3, self);
    if (self->mOffset == 0) {
        return nullptr;
    }
    return gabi::at<OffsetObject0274F744>(gabi::ea(self) + self->mOffset);
}

VERIFY(0x0274F744, getDataAfterHeaderOrNull_0274F744);
