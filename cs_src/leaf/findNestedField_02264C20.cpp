#include "paintsplash.h"

struct Outer02264C20 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

struct Inner02264C20 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Outer02264C20, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Inner02264C20, mField0x7C, 0x7C);

static u32 findNestedField_02264C20(void* self)
{
    PAINTSPLASH_FUNC(0x02264C20, u32, self);
    u32 outer = gabi::call<u32>(0x0225A598, self);
    if (outer == 0u) {
        return 0u;
    }
    u32 innerArgument = gabi::at<Outer02264C20>(outer)->mField0x98;
    if (innerArgument == 0u) {
        return 0u;
    }
    u32 inner = gabi::call<u32>(0x021C888C, innerArgument);
    return gabi::at<Inner02264C20>(inner)->mField0x7C;
}

VERIFY(0x02264C20, findNestedField_02264C20);
