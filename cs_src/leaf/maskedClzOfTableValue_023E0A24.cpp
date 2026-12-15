#include "paintsplash.h"

struct CopiedValue023E0A24 {
    be<u32> mValue;
};

static u32 maskedClzOfTableValue023E0A24(u8* self, u32* argument)
{
    PAINTSPLASH_FUNC(0x023E0A24, u32, self, argument);
    gabi::Local<CopiedValue023E0A24> copiedValue;
    copiedValue->mValue = gabi::load<u32>(gabi::ea(argument));
    u32 target = gabi::call<u32>(0x023F4EA4, gabi::load<u32>(gabi::ea(self) + 0x48B8C8u), copiedValue.get());
    if (target == 0) {
        return 0;
    }
    u32 value = gabi::load<u32>(target + 0x34BC8u);
    u32 count = value != 0 ? static_cast<u32>(__builtin_clz(value)) : 32u;
    u32 rotated = (count << 27) | (count >> 5);
    return ((rotated & 0x07FFFFFFu) ^ 1u) & 0xFFu;
}

VERIFY(0x023E0A24, maskedClzOfTableValue023E0A24);
