#include "paintsplash.h"

struct SubObject023C201C {
    be<u32> mField0x0;
};

struct Object023C201C {
    u8 _pad0x94[0x94];
    SubObject023C201C mField0x94;
};

PAINTSPLASH_OFFSET(Object023C201C, mField0x94, 0x94);

static void callSubObjectAndLinkedIfResult_023C201C(Object023C201C* self)
{
    PAINTSPLASH_FUNC(0x023C201C, void, self);
    SubObject023C201C* sub = gabi::at<SubObject023C201C>(gabi::ea(self) + 0x94u);
    u32 result = gabi::call<u32>(0x026A3900, sub);
    if (result == 0u) return;
    gabi::call<void>(0x0241413C, result);
    gabi::call<void>(0x026A38F8, sub, 0u);
}

VERIFY(0x023C201C, callSubObjectAndLinkedIfResult_023C201C);
