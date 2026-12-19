#include "paintsplash.h"
#include "Class_023BE9E8.h"

struct Node023BE9E8 {
    be<u32> mOffset0x0;
    be<u32> mOffset0x4;
};

static bool checkLinked023BE9E8(Class_023BE9E8* self)
{
    PAINTSPLASH_FUNC(0x023BE9E8, bool, self);
    if (self == nullptr) {
        return false;
    }
    u32 offset = self->field_0x24; Node023BE9E8* node = nullptr;
    if (offset != 0) {
        node = gabi::at<Node023BE9E8>(gabi::ea(self) + 0x24u + offset);
    }
    if (node == nullptr) {
        return false;
    }
    u32 firstOffset = node->mOffset0x0; u32 first = 0;
    if (firstOffset != 0) {
        first = gabi::ea(node) + firstOffset;
    }
    if (gabi::call<u32>(0x023C03DC, first, 0x10040548u) == 0) {
        return false;
    }
    u32 secondOffset = node->mOffset0x4; u32 second = 0;
    if (secondOffset != 0) {
        second = gabi::ea(node) + 0x4u + secondOffset;
    }
    return gabi::call<u32>(0x023C0334, second, 0x10040550u) != 0;
}

VERIFY(0x023BE9E8, checkLinked023BE9E8);
