#include "paintsplash.h"

struct Element0212C668 {
    u8 _opaque;
};

static u32 advanceElementAndCall0212C64C_0212C668(Element0212C668* self, u32 index, u32 value, f32 firstFloat, f32 secondFloat, f32 thirdFloat)
{
    PAINTSPLASH_FUNC(0x0212C668, u32, self, index, value, firstFloat, secondFloat, thirdFloat);
    Element0212C668* target = reinterpret_cast<Element0212C668*>(reinterpret_cast<u8*>(self) + 0x18 + index * 0x330u);
    return gabi::call<u32>(0x0212C64C, target, value, firstFloat, secondFloat, thirdFloat);
}

VERIFY(0x0212C668, advanceElementAndCall0212C64C_0212C668);
