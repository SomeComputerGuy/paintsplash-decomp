#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Inner02267934);

struct Self02267934 {
    u8 _pad0x930[0x930];
    gptr<Inner02267934> mField0x930;
};

PAINTSPLASH_OFFSET(Self02267934, mField0x930, 0x930);

static u32 call022594A4OnField0x930_02267934(Self02267934* self)
{
    PAINTSPLASH_FUNC(0x02267934, u32, self);
    if (self->mField0x930.get() == nullptr) {
        return 0;
    }
    return gabi::call<u32>(0x022594A4, self->mField0x930.get());
}

VERIFY(0x02267934, call022594A4OnField0x930_02267934);
