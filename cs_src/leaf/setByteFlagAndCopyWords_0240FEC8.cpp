#include "paintsplash.h"
#include "Class_0240FEC8.h"

struct Source0240FEC8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void setByteFlagAndCopyWords_0240FEC8(Class_0240FEC8* self, Source0240FEC8* source)
{
    PAINTSPLASH_FUNC(0x0240FEC8, void, self, source);
    self->field_0x375 = 1; self->field_0x4 = source->mField0x0; self->field_0x8 = source->mField0x4; self->field_0xC = source->mField0x8;
}

VERIFY(0x0240FEC8, setByteFlagAndCopyWords_0240FEC8);
