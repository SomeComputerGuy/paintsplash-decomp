#include "paintsplash.h"

struct Object0215B1DC {
    u8 _pad0x530[0x530];
    be<u32> mField0x530;
    be<u32> mField0x534;
};

PAINTSPLASH_OFFSET(Object0215B1DC, mField0x530, 0x530);
PAINTSPLASH_OFFSET(Object0215B1DC, mField0x534, 0x534);

static void initSubobjectIfFieldsEmpty1_0215B1DC(Object0215B1DC* self)
{
    PAINTSPLASH_FUNC(0x0215B1DC, void, self);
    if ((self->mField0x530 | self->mField0x534) != 0u) {
        if (gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u) != 0u) {
            u32 inner = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x530u);
            u32 result = gabi::call<u32>(0x02134AD0, inner);
            gabi::call<void>(0x0215FE90, result, 1u, 0u);
        }
    }
}

VERIFY(0x0215B1DC, initSubobjectIfFieldsEmpty1_0215B1DC);
