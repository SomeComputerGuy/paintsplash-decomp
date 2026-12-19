#include "paintsplash.h"
#include "Class_02364008.h"

struct SourceObject02364008 {
    u8 _pad0x20[0x20];
    be<u32> mOffset0x20;
};

PAINTSPLASH_OFFSET(SourceObject02364008, mOffset0x20, 0x20);

static void applyMaskedFlag_02364008(Class_02364008* self, SourceObject02364008* source)
{
    PAINTSPLASH_FUNC(0x02364008, void, self, source);
    self->field_0x1 = 0u; u32 entry = (source->mOffset0x20 == 0u) ? 0u : gabi::ea(source) + 0x20u + source->mOffset0x20;
    u32 masked = gabi::load<u32>(entry) & 3u;
    self->field_0x4 = masked;
    if (masked == 0u || masked == 3u) {
        self->field_0x1 = (u8)(self->field_0x1 + 0x10u);
    }
}

VERIFY(0x02364008, applyMaskedFlag_02364008);
