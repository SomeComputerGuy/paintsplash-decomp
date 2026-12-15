#include "paintsplash.h"

struct SixWords02104D70 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

static void copySixWords_02104D70(SixWords02104D70* self, SixWords02104D70* destination)
{
    PAINTSPLASH_FUNC(0x02104D70, void, self, destination);
    if (destination == nullptr) return;
    u32 carried = 0;
    carried += 1; destination->mField0x0 = carried ^ 1u ^ (u32)self->mField0x0;
    carried += 1; destination->mField0x4 = carried ^ 2u ^ (u32)self->mField0x4;
    carried += 1; destination->mField0x8 = carried ^ 3u ^ (u32)self->mField0x8;
    carried += 1; destination->mField0xC = carried ^ 4u ^ (u32)self->mField0xC;
    carried += 1; destination->mField0x10 = carried ^ 5u ^ (u32)self->mField0x10;
    carried += 1; destination->mField0x14 = carried ^ 6u ^ (u32)self->mField0x14;
}

VERIFY(0x02104D70, copySixWords_02104D70);
