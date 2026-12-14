#include "paintsplash.h"

struct Obj026DA44C {
    u8 _opaque;
};

static u8* getEntryAtIndex_026DA44C(Obj026DA44C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026DA44C, u8*, self, index);
    return gabi::at<u8>(gabi::ea(self) + 0x60u + index * 0xF8u);
}

VERIFY(0x026DA44C, getEntryAtIndex_026DA44C);
