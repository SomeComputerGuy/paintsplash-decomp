#include "paintsplash.h"

struct ByteAndBit021C8ADC {
    u8 _pad0x85[0x85];
    be<u8> mField0x85;
    u8 _pad0x88[0x88 - 0x86];
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(ByteAndBit021C8ADC, mField0x85, 0x85);
PAINTSPLASH_OFFSET(ByteAndBit021C8ADC, mField0x88, 0x88);

static void setByteAndBit021C8ADC(u32 self, u32 byteValue, u32 bitValue)
{
    PAINTSPLASH_FUNC(0x021C8ADC, void, self, byteValue, bitValue);
    u32 resolved = gabi::call<u32>(0x021C888C, self);
    if (resolved != 0) {
        ByteAndBit021C8ADC* target = gabi::at<ByteAndBit021C8ADC>(resolved);
        u32 flags = target->mField0x88;
        target->mField0x85 = (u8)byteValue, target->mField0x88 = (flags & 0xFFBFFFFFu) | ((bitValue & 1u) << 22);
    }
}

VERIFY(0x021C8ADC, setByteAndBit021C8ADC);
