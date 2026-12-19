#include "paintsplash.h"
#include "Class_025E69B8.h"

static u32 isRecognizedMode_025E69B8(Class_025E69B8* self)
{
    PAINTSPLASH_FUNC(0x025E69B8, u32, self);
    u32 mode = self->field_0xAC;
    return (mode == 1u || mode == 2u || mode == 3u || mode == 4u || mode == 34u || mode == 35u) ? 1u : 0u;
}

VERIFY(0x025E69B8, isRecognizedMode_025E69B8);
