#include "paintsplash.h"

struct Obj02735A74 {
    u8 _pad0x38[0x38];
    be<s32> mCount0x38;
};

PAINTSPLASH_OFFSET(Obj02735A74, mCount0x38, 0x38);

static u32 findMaxIndex02735A74(Obj02735A74* self)
{
    PAINTSPLASH_FUNC(0x02735A74, u32, self);
    u32 result = 0xFFFFFFFFu;
    for (s32 i = 0; i < self->mCount0x38.get(); i++) {
        u32 value = gabi::call<u32>(0x02735978, self, (u32)i);
        if (result > value) {
            result = gabi::call<u32>(0x02735978, self, (u32)i);
        }
    }
    return result;
}

VERIFY(0x02735A74, findMaxIndex02735A74);
