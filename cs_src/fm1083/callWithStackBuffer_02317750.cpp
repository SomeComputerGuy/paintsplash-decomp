#include "paintsplash.h"

struct StackBuffer02317750 { u8 _pad0x18[0x18]; };

static u32 callWithStackBuffer_02317750(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02317750, u32, self, argument);
    gabi::Local<StackBuffer02317750> buffer;
    return gabi::call<u32>(0x023159F8, self, argument, buffer.get());
}

VERIFY(0x02317750, callWithStackBuffer_02317750);
