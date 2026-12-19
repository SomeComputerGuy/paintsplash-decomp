#include "paintsplash.h"
#include "Class_025B8324.h"

struct InnerTarget025B8324 {
    u8 _pad0xD4[0xD4];
    gfn mFunc0xD4;
};

struct OuterTarget025B8324 {
    u8 _pad0x11C[0x11C];
    gfn mFunc0x11C;
};

struct Element025B8324 {
    u8 _pad0xC[0xC];
    gptr<InnerTarget025B8324> mInner0xC;
    u8 _pad0x18[0x18 - 0x10];
    gptr<OuterTarget025B8324> mOuter0x18;
};

PAINTSPLASH_OFFSET(InnerTarget025B8324, mFunc0xD4, 0xD4);
PAINTSPLASH_OFFSET(OuterTarget025B8324, mFunc0x11C, 0x11C);
PAINTSPLASH_OFFSET(Element025B8324, mInner0xC, 0xC);
PAINTSPLASH_OFFSET(Element025B8324, mOuter0x18, 0x18);

static void dispatchElement_025B8324(Class_025B8324* self, u32 index, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x025B8324, void, self, index, arg1, arg2);
    if (self->field_0x73C == 2) {
        return;
    }
    u32 offset = ((index << 3) | (index >> 29)) & 0xFFFFFFF8u;
    u32 elemAddr = gabi::ea(self) + 8u + self->field_0x738 * 0x170u + offset;
    Element025B8324* elem = gabi::call<Element025B8324*>(0x02414A40, gabi::at<Element025B8324>(elemAddr));
    if (elem == nullptr) {
        return;
    }
    u32 firstResult = gabi::call_ptr<u32>(elem->mInner0xC->mFunc0xD4.get(), elem);
    if (firstResult == 0) {
        return;
    }
    gabi::call_ptr<void>(elem->mOuter0x18->mFunc0x11C.get(), gabi::at<u8>(gabi::ea(elem) + 0x10u), arg1, arg2);
}

VERIFY(0x025B8324, dispatchElement_025B8324);
