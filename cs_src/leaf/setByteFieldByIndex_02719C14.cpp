#include "paintsplash.h"
#include "Class_02719C14.h"

static void setByteFieldByIndex_02719C14(Class_02719C14* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02719C14, void, self, index, value);
    switch (index) {
        case 1: self->field_0x42F = static_cast<u8>(value); break;
        case 2: self->field_0x430 = static_cast<u8>(value); break;
        case 3: self->field_0x431 = static_cast<u8>(value); break;
        default: break;
    }
}

VERIFY(0x02719C14, setByteFieldByIndex_02719C14);
