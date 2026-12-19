#include "paintsplash.h"
#include "Class_023BF0E8.h"

struct Node023BF0E8 {
    be<u32> mOffset0x0;
    be<u32> mOffset0x4;
};

static bool checkLinked023BF0E8(Class_023BF0E8* self)
{
    PAINTSPLASH_FUNC(0x023BF0E8, bool, self);
    if (self == nullptr) {
        return false;
    }
    u32 offset = self->field_0x24; Node023BF0E8* node = nullptr;
    if (offset != 0) {
        node = gabi::at<Node023BF0E8>(gabi::ea(self) + 0x24u + offset);
    }
    if (node == nullptr) {
        return false;
    }
    u32 firstOffset = node->mOffset0x0; u32 first = 0;
    if (firstOffset != 0) {
        first = gabi::ea(node) + firstOffset;
    }
    if (gabi::call<u32>(0x023C03DC, first, 0x10040600u) == 0) {
        return false;
    }
    u32 secondOffset = node->mOffset0x4; u32 second = 0;
    if (secondOffset != 0) {
        second = gabi::ea(node) + 0x4u + secondOffset;
    }
    return gabi::call<u32>(0x023C0414, second, 0x10040608u) != 0;
}

VERIFY(0x023BF0E8, checkLinked023BF0E8);
