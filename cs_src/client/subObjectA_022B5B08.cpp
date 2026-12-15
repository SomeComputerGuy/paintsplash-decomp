#include "paintsplash.h"

struct SubObjectA022B5B08 {
    u8 _pad0xA[0xA];
};

static SubObjectA022B5B08* getSubObject0xA_022B5B08(void* self)
{
    PAINTSPLASH_FUNC(0x022B5B08, SubObjectA022B5B08*, self);
    SubObjectA022B5B08* result = gabi::call<SubObjectA022B5B08*>(0x022B5AD4, self);
    return (SubObjectA022B5B08*)((u8*)result + 0xA);
}

VERIFY(0x022B5B08, getSubObject0xA_022B5B08);
