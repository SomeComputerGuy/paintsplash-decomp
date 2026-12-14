#include "paintsplash.h"

struct TailField108Inner02271370 {
    be<u32> mField0x0;
};

struct TailField108_02271370 {
    u8 _pad0x108[0x108];
    gptr<TailField108Inner02271370> mField0x108;
};

PAINTSPLASH_OFFSET(TailField108_02271370, mField0x108, 0x108);
PAINTSPLASH_OFFSET(TailField108Inner02271370, mField0x0, 0x0);

static u32 forward0227128C_02271370(TailField108_02271370* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02271370, u32, self, argument);
    return gabi::call<u32>(0x0227128C, self, self->mField0x108.get(), argument);
}

VERIFY(0x02271370, forward0227128C_02271370);
