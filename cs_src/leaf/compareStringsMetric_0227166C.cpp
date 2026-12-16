#include "paintsplash.h"

struct Object0227166C {
    u8 _pad0x0[0xF0];
    be<u32> mField0xF0;
};

PAINTSPLASH_OFFSET(Object0227166C, mField0xF0, 0xF0);

static u32 compareStringsMetric0227166C(Object0227166C* self, u32 otherAddress)
{
    PAINTSPLASH_FUNC(0x0227166C, u32, self, otherAddress);
    u32 result = 0;
    if ((s32)gabi::call<s32>(0x021C7688, self->mField0xF0.get(), 0u) == 0) {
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
