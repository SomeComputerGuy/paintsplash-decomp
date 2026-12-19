#include "paintsplash.h"
#include "Class_023C0754.h"

struct Source023C0754 {
    u8 _pad0x4[0x4];
    be<u16> mField0x4;
};

PAINTSPLASH_OFFSET(Source023C0754, mField0x4, 0x4);

static void storeCallResultAt0x28_023C0754(Class_023C0754* self, u32 arg4, Source023C0754* arg5)
{
    PAINTSPLASH_FUNC(0x023C0754, void, self, arg4, arg5);
    self->field_0x28 = gabi::call<u32>(0x023C06A4, arg4, arg5->mField0x4.get());
}

VERIFY(0x023C0754, storeCallResultAt0x28_023C0754);
