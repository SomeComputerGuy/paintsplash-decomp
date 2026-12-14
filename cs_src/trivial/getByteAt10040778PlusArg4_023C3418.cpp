#include "paintsplash.h"

struct ByteTable023C3418 {
    u8 _pad0x778[0x778];
    be<u8> mField0x778;
};

PAINTSPLASH_OFFSET(ByteTable023C3418, mField0x778, 0x778);

static u8 getByteAt10040778PlusArg4_023C3418(u32 unusedArg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023C3418, u8, unusedArg3, arg4);
    return gabi::at<ByteTable023C3418>(arg4 + 0x10040000u)->mField0x778;
}

VERIFY(0x023C3418, getByteAt10040778PlusArg4_023C3418);
