#include "paintsplash.h"

struct ElemcallVirtual0x34ForIndexed {
    u8 _pad0x230[0x230];
    be<u32> mField0x230;
    be<u32> mField0x234;
};

PAINTSPLASH_OFFSET(ElemcallVirtual0x34ForIndexed, mField0x230, 0x230);
PAINTSPLASH_OFFSET(ElemcallVirtual0x34ForIndexed, mField0x234, 0x234);

static void callVirtual0x34ForIndexed(ElemcallVirtual0x34ForIndexed* self, u32 index, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025BC78C, void, self, index, first, second);
    ElemcallVirtual0x34ForIndexed* elem = gabi::at<ElemcallVirtual0x34ForIndexed>(gabi::ea(self) + index * 0x28u);
    if ((elem->mField0x230 | elem->mField0x234) == 0) {
        return;
    }
    u32 inner = gabi::ea(elem) + 0x228u;
    if (gabi::call<u32>(0x02414A40, inner + 0x8u) == 0) {
        return;
    }
    u32 resolved = gabi::call<u32>(0x02414A40, inner + 0x8u);
    u32 object = gabi::load<u32>(resolved + 0x18u);
    u32 fn = gabi::load<u32>(object + 0x34u);
    gabi::call_ptr<void>(fn, resolved + 0x10u, first, second);
}

VERIFY(0x025BC78C, callVirtual0x34ForIndexed);
