#include "paintsplash.h"

struct Pair0214FADC {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct FuncTable0214FADC {
    u8 _pad0x6C[0x6C];
    be<u32> mFunc0x6C;
};

struct Object0214FADC {
    u8 _pad0x4[0x4];
    gptr<FuncTable0214FADC> mTable0x4;
};

PAINTSPLASH_OFFSET(Pair0214FADC, mSecond, 0x4);
PAINTSPLASH_OFFSET(FuncTable0214FADC, mFunc0x6C, 0x6C);
PAINTSPLASH_OFFSET(Object0214FADC, mTable0x4, 0x4);

static u32 invokeObjectFunc0214FADC(u32 unusedArgR3, Pair0214FADC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0214FADC, u32, unusedArgR3, self, value);
    if ((self->mFirst | self->mSecond) == 0u) return unusedArgR3;
    u32 first = gabi::call<u32>(0x02414A40, self);
    if (first == 0u) return first;
    u32 middle = gabi::call<u32>(0x02414A40, self);
    Object0214FADC* object = gabi::call<Object0214FADC*>(0x02135090, middle);
    return gabi::call_ptr<u32>(object->mTable0x4->mFunc0x6C, object, value);
}

VERIFY(0x0214FADC, invokeObjectFunc0214FADC);
