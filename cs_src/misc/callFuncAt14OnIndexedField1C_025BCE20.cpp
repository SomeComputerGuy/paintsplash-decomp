#include "paintsplash.h"
#include "Class_025BDA2C.h"

struct Vtable025BCE20 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Target025BCE20 {
    u8 _pad0x48[0x48];
    gptr<Vtable025BCE20> mVtable0x48;
};

PAINTSPLASH_OFFSET(Vtable025BCE20, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Target025BCE20, mVtable0x48, 0x48);

static u32 callFuncAt14OnIndexedField1C_025BCE20(Class_025BDA2C* self)
{
    PAINTSPLASH_FUNC(0x025BCE20, u32, self);
    u32 address = gabi::ea(self) + (self->mIndex0x18.get() << 2) + 0x1Cu;
    Target025BCE20* target = gabi::at<Target025BCE20>(gabi::load<u32>(address));
    return gabi::tail_ptr<u32>(target->mVtable0x48->mFunc0x14.get(), target);
}

VERIFY(0x025BCE20, callFuncAt14OnIndexedField1C_025BCE20);
