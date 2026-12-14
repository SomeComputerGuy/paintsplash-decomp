#include "paintsplash.h"

struct Inner02268634 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Self02268634 {
    u8 _pad0x960[0x960];
    gptr<Inner02268634> mField0x960;
};

PAINTSPLASH_OFFSET(Self02268634, mField0x960, 0x960);
PAINTSPLASH_OFFSET(Inner02268634, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Inner02268634, mField0x4, 0x4);

static void copyLinkedField0x4ToField0x0_02268634(Self02268634* self)
{
    PAINTSPLASH_FUNC(0x02268634, void, self);
    Inner02268634* linked = self->mField0x960.get();
    if (linked == nullptr) {
        return;
    }
    linked->mField0x0 = linked->mField0x4.get();
}

VERIFY(0x02268634, copyLinkedField0x4ToField0x0_02268634);
