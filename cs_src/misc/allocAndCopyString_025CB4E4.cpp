#include "paintsplash.h"
#include "Class_100880A4.h"

static u32 allocAndCopyString_025CB4E4(Class_100880A4* self, u32 text)
{
    PAINTSPLASH_FUNC(0x025CB4E4, u32, self, text);
    u32 result = self->field_0x8;
    if (result != 0) {
        result = gabi::call<u32>(0x024140A0, result);
        self->field_0x8 = 0;
    }
    if (text != 0) {
        u32 length = 0;
        while (gabi::load<u8>(text + length) != 0) {
            length += 1;
        }
        u32 buffer = gabi::call<u32>(0x02413F0C, length + 1u);
        self->field_0x8 = buffer;
        return gabi::call<u32>(0x02746684, buffer, text);
    }
    return result;
}

VERIFY(0x025CB4E4, allocAndCopyString_025CB4E4);
