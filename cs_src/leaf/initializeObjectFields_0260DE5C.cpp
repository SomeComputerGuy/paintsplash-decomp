#include "paintsplash.h"

struct Object0260DE5C {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    u8 _pad0xFC[0xC0];
    be<u32> mField0xFC;
    be<u32> mField0x100;
    be<u32> mField0x104;
};

PAINTSPLASH_OFFSET(Object0260DE5C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0260DE5C, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Object0260DE5C, mField0x100, 0x100);
PAINTSPLASH_OFFSET(Object0260DE5C, mField0x104, 0x104);

static void initializeObjectFields_0260DE5C(Object0260DE5C* self)
{
    PAINTSPLASH_FUNC(0x0260DE5C, void, self);
    gabi::store<u32>(gabi::load<u32>(0x100B5F40u) + 0x1Cu, 1u); self->mField0x38 = 0x14u; self->mField0x104 = 0; self->mField0xFC = 0; self->mField0x100 = 0xFFFFFFFFu;
}

VERIFY(0x0260DE5C, initializeObjectFields_0260DE5C);
