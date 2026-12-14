#include "paintsplash.h"

struct Object0217B998 {
    u8 _pad0x254[0x254];
    be<u32> mField0x254;
};

PAINTSPLASH_OFFSET(Object0217B998, mField0x254, 0x254);

static void setField0x254AndCall02130498WithGlobalField0x8C_0217B998(Object0217B998* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0217B998, void, self, value);
    self->mField0x254 = value;
    u32 globalObject = gabi::load<u32>(0x100B5F40u);
    if (globalObject == 0) return;
    gabi::call<void>(0x02130498, gabi::load<u32>(globalObject + 0x8Cu));
}

VERIFY(0x0217B998, setField0x254AndCall02130498WithGlobalField0x8C_0217B998);
