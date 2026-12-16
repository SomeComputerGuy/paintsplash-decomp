#include "paintsplash.h"

struct Node023BF3E0 {
    be<u32> mOffset0x0;
    be<u32> mOffset0x4;
};

struct Obj023BF3E0 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Obj023BF3E0, mField0x24, 0x24);

static bool checkLinked023BF3E0(Obj023BF3E0* self)
{
    PAINTSPLASH_FUNC(0x023BF3E0, bool, self);
    if (self == nullptr) {
        return false;
    }
    u32 offset = self->mField0x24; Node023BF3E0* node = nullptr;
    if (offset != 0) {
        node = gabi::at<Node023BF3E0>(gabi::ea(self) + 0x24u + offset);
    }
    if (node == nullptr) {
        return false;
    }
    u32 firstOffset = node->mOffset0x0; u32 first = 0;
    if (firstOffset != 0) {
        first = gabi::ea(node) + firstOffset;
    }
    if (gabi::call<u32>(0x023C03DC, first, 0x1004064Cu) == 0) {
        return false;
    }
    u32 secondOffset = node->mOffset0x4; u32 second = 0;
    if (secondOffset != 0) {
        second = gabi::ea(node) + 0x4u + secondOffset;
    }
    return gabi::call<u32>(0x023C036C, second, 0x10040654u) != 0;
}

VERIFY(0x023BF3E0, checkLinked023BF3E0);
