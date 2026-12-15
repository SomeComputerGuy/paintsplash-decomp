#include "paintsplash.h"

struct InnerTarget025B83E4 {
    u8 _pad0xD4[0xD4];
    gfn mFunc0xD4;
};

struct OuterTarget025B83E4 {
    u8 _pad0x12C[0x12C];
    gfn mFunc0x12C;
};

struct Element025B83E4 {
    u8 _pad0xC[0xC];
    gptr<InnerTarget025B83E4> mInner0xC;
    u8 _pad0x18[0x18 - 0x10];
    gptr<OuterTarget025B83E4> mOuter0x18;
};

struct Server025B83E4 {
    u8 _pad0x738[0x738];
    be<u32> mField0x738;
    be<u32> mField0x73C;
};

PAINTSPLASH_OFFSET(InnerTarget025B83E4, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(OuterTarget025B83E4, mFunc0x12C, 0x12C);
PAINTSPLASH_OFFSET(Element025B83E4, mInner0xC, 0xC);
PAINTSPLASH_OFFSET(Element025B83E4, mOuter0x18, 0x18);
PAINTSPLASH_OFFSET(Server025B83E4, mField0x738, 0x738);
PAINTSPLASH_OFFSET(Server025B83E4, mField0x73C, 0x73C);

static void dispatchElement_025B83E4(Server025B83E4* self, u32 index, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x025B83E4, void, self, index, arg1, arg2);
    if (self->mField0x73C == 2) {
        return;
    }
    u32 offset = ((index << 3) | (index >> 29)) & 0xFFFFFFF8u;
    u32 elemAddr = gabi::ea(self) + 8u + self->mField0x738 * 0x170u + offset;
    Element025B83E4* elem = gabi::call<Element025B83E4*>(0x02414A40, gabi::at<Element025B83E4>(elemAddr));
    if (elem == nullptr) {
        return;
    }
    u32 firstResult = gabi::call_ptr<u32>(elem->mInner0xC->mFunc0xD4.get(), elem);
    if (firstResult == 0) {
        return;
    }
    gabi::call_ptr<void>(elem->mOuter0x18->mFunc0x12C.get(), gabi::at<u8>(gabi::ea(elem) + 0x10u), arg1, arg2);
}

VERIFY(0x025B83E4, dispatchElement_025B83E4);
