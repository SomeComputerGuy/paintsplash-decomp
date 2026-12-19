#include "paintsplash.h"
#include "Class_02271CEC.h"

static u32 testMaskedXorOfBytes_02271FF4(Class_02271CEC* self, u32 mask)
{
    PAINTSPLASH_FUNC(0x02271FF4, u32, self, mask);
    u32 mixed = (u32)self->field_0x8 ^ (u32)self->field_0x9;
    return (mask & mixed) != 0u ? 1u : 0u;
}

VERIFY(0x02271FF4, testMaskedXorOfBytes_02271FF4);
