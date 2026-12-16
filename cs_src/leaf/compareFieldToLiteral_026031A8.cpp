#include "paintsplash.h"

static u32 compareFieldToLiteral_026031A8(u32 self)
{
    PAINTSPLASH_FUNC(0x026031A8, u32, self);
    u32 result = 0u;
    u32 fieldAddress = self + 0x78u;
    u32 cursor = gabi::call<u32>(0x026306F4, fieldAddress, 0u) - 1u, literalCursor = 0x1008D1DF; u8 fieldByte = 0u, literalByte = 0u;
    while (true) {
        fieldByte = gabi::load<u8>(++cursor); literalByte = gabi::load<u8>(++literalCursor);
        if (fieldByte != literalByte) {
            break;
        }
        if (fieldByte == 0u) {
            break;
        }
    }
    if (fieldByte == literalByte) {
        result = gabi::call<u32>(0x026320CC, fieldAddress, 0u);
    }
    return result;
}

VERIFY(0x026031A8, compareFieldToLiteral_026031A8);
