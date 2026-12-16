#include "paintsplash.h"

struct Object02719C48 {
    u8 _pad0x414[0x414];
    be<u32> mField0x414;
    u8 _pad0x418[0x28];
    be<u32> mField0x440;
    be<u32> mField0x444;
    be<u32> mField0x448;
    be<u32> mField0x44C;
};

PAINTSPLASH_OFFSET(Object02719C48, mField0x414, 0x414);
PAINTSPLASH_OFFSET(Object02719C48, mField0x440, 0x440);
PAINTSPLASH_OFFSET(Object02719C48, mField0x44C, 0x44C);

static u32 storeFieldsAndInit_02719C48(Object02719C48* self, u32 unused, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x02719C48, u32, self, unused, arg5, arg6, arg7, arg8);
    self->mField0x440 = arg5, self->mField0x444 = arg6, self->mField0x44C = 1u, self->mField0x448 = arg8, self->mField0x414 = arg7;
    gabi::call<void>(0x0271974C, self, 0xFFFFFFFEu);
    return 0u;
}

VERIFY(0x02719C48, storeFieldsAndInit_02719C48);
