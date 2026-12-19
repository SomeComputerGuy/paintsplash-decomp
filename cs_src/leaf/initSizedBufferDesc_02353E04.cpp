#include "paintsplash.h"
#include "Class_02353E04.h"

struct ElementCount02353E04 {
    be<u32> mCount;
};

static void initSizedBufferDesc_02353E04(Class_02353E04* self, ElementCount02353E04* count)
{
    PAINTSPLASH_FUNC(0x02353E04, void, self, count);
    u32 byteCount = (u32)count->mCount * 0x38u,
        alignedSize = byteCount + ((64u - (byteCount % 64u)) % 64u);
    self->field_0xC = 0u, self->field_0x0 = gabi::ea(&self->field_0x8),
    self->field_0x8 = alignedSize, self->field_0x4 = alignedSize;
}

VERIFY(0x02353E04, initSizedBufferDesc_02353E04);
