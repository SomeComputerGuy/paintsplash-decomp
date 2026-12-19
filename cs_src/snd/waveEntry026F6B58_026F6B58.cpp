#include "paintsplash.h"
#include "Class_026F6B58.h"

static u32 waveEntry026F6B58(Class_026F6B58* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F6B58, u32, self, index);
    if (self->field_0xC == 0) {
        return 0;
    }
    return gabi::load<u32>(self->field_0x4 + index * 12u + 0xCu);
}

VERIFY(0x026F6B58, waveEntry026F6B58);
