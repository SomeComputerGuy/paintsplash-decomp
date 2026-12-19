#include "paintsplash.h"
#include "Class_023BE774.h"

struct Node023BE774 {
    be<u32> mOffset0x0;
    be<u32> mOffset0x4;
};

static bool checkLinked023BE774(Class_023BE774* self)
{
    PAINTSPLASH_FUNC(0x023BE774, bool, self);
    if (self == nullptr) {
        return false;
    }
    u32 offset = self->field_0x24; Node023BE774* node = nullptr;
    if (offset != 0) {
        node = gabi::at<Node023BE774>(gabi::ea(self) + 0x24u + offset);
    }
    if (node == nullptr) {
        return false;
    }
    u32 firstOffset = node->mOffset0x0; u32 first = 0;
    if (firstOffset != 0) {
        first = gabi::ea(node) + firstOffset;
    }
    if (gabi::call<u32>(0x023C036C, first, 0x10040530u) == 0) {
        return false;
    }
    u32 secondOffset = node->mOffset0x4; u32 second = 0;
    if (secondOffset != 0) {
        second = gabi::ea(node) + 0x4u + secondOffset;
    }
    return gabi::call<u32>(0x023C02FC, second, 0x1004052Cu) != 0;
}

VERIFY(0x023BE774, checkLinked023BE774);
