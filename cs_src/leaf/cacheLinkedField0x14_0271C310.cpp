#include "paintsplash.h"

struct Nested0271C310 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Nested0271C310, mField0x14, 0x14);

struct Object0271C310 {
    u8 _pad0x30[0x30];
    gptr<Nested0271C310> mField0x30;
    u8 _pad0x998[0x998 - 0x30 - 4];
    be<u32> mField0x998;
};

PAINTSPLASH_OFFSET(Object0271C310, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0271C310, mField0x998, 0x998);

static u32 cacheLinkedField0x14_0271C310(Object0271C310* self)
{
    PAINTSPLASH_FUNC(0x0271C310, u32, self);
    Nested0271C310* nested = self->mField0x30;
    if (nested) self->mField0x998 = nested->mField0x14;
    return 0u;
}

VERIFY(0x0271C310, cacheLinkedField0x14_0271C310);
