#include "paintsplash.h"

struct Vtable0259E014 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Target0259E014 {
    u8 _pad0x48[0x48];
    gptr<Vtable0259E014> mVtable0x48;
};

struct Self0259E014 {
    u8 _pad0x18[0x18];
    be<u32> mIndex0x18;
};

PAINTSPLASH_OFFSET(Vtable0259E014, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Target0259E014, mVtable0x48, 0x48);
PAINTSPLASH_OFFSET(Self0259E014, mIndex0x18, 0x18);

static u32 callFuncAt14OnIndexedField1C_0259E014(Self0259E014* self)
{
    PAINTSPLASH_FUNC(0x0259E014, u32, self);
    u32 address = gabi::ea(self) + (self->mIndex0x18.get() << 2) + 0x1Cu;
    Target0259E014* target = gabi::at<Target0259E014>(gabi::load<u32>(address));
    return gabi::tail_ptr<u32>(target->mVtable0x48->mFunc0x14.get(), target);
}

VERIFY(0x0259E014, callFuncAt14OnIndexedField1C_0259E014);
