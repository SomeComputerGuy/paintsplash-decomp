#include "paintsplash.h"
#include "Class_0227166C.h"

static u32 compareStringsMetric0227166C(Class_0227166C* self, u32 otherAddress)
{
    PAINTSPLASH_FUNC(0x0227166C, u32, self, otherAddress);
    u32 result = 0;
    if ((s32)gabi::call<s32>(0x021C7688, self->field_0xF0.get(), 0u) == 0) {
        return result;
    }
    u32 firstAddress = gabi::call<u32>(0x0226FFE0, self);
    u32 firstByte = 0; u32 secondByte = 0;
    do {
        firstByte = gabi::load<u8>(firstAddress), secondByte = gabi::load<u8>(otherAddress);
        ++firstAddress;
        ++otherAddress;
    } while (firstByte == secondByte && firstByte != 0);
    u32 difference = firstByte - secondByte;
    u32 leadingZeros = difference != 0 ? (u32)__builtin_clz(difference) : 32u;
    result = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x7FFFFFFu;
    return result;
}

VERIFY(0x0227166C, compareStringsMetric0227166C);
