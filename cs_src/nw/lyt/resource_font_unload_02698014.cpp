#include "paintsplash.h"

struct ResourceFont02698014 {
    u8 _pad0x8[0x8];
    be<u32> mFile;
};

PAINTSPLASH_OFFSET(ResourceFont02698014, mFile, 0x8);

static u32 unload02698014(ResourceFont02698014* self)
{
    PAINTSPLASH_FUNC(0x02698014, u32, self);
    u32 result = self->mFile;
    if (result != 0) {
        result = gabi::call<u32>(0x02698B44, self);
    }
    return result;
}

VERIFY(0x02698014, unload02698014);
