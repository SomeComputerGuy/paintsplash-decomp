#include "paintsplash.h"

struct Obj027135C4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj027135C4, mField0x28, 0x28);

static Obj027135C4* initCall0271352C_027135C4(Obj027135C4* self)
{
    PAINTSPLASH_FUNC(0x027135C4, Obj027135C4*, self);
    gabi::call<void>(0x0271EEE4, self);
    self->mField0x28 = 0x100AF84Cu;
    gabi::call<void>(0x0271352C, self);
    return self;
}

VERIFY(0x027135C4, initCall0271352C_027135C4);
