#include "paintsplash.h"

static u32 findByteOffset_02746644(u32 firstAddress, u32 secondAddress)
{
    PAINTSPLASH_FUNC(0x02746644, u32, firstAddress, secondAddress);
    u32 firstPos = firstAddress;
    while (true) {
        u8 firstChar = gabi::load<u8>(firstPos);
        if ((s32)firstChar == 0) {
            break;
        }
        u32 secondPos = secondAddress;
        while (true) {
            u8 secondChar = gabi::load<u8>(secondPos);
            if (secondChar == firstChar) {
                return firstPos - firstAddress;
            }
            if ((s32)secondChar != 0) {
                secondPos++;
                continue;
            }
            firstPos++;
            break;
        }
    }
    return firstPos - firstAddress;
}

VERIFY(0x02746644, findByteOffset_02746644);
