#include "paintsplash.h"

struct ViewportObject0237D904 {
    u8 _pad0xC[0xC];
    be<u32> mLinked0xC;
};

PAINTSPLASH_OFFSET(ViewportObject0237D904, mLinked0xC, 0xC);

static void setViewportAndScissor_0237D904(ViewportObject0237D904* self, u32 mode, f32 inF1, f32 inF2, f32 inF3, f32 inF4, f32 inF5, f32 inF6)
{
    PAINTSPLASH_FUNC(0x0237D904, void, self, mode, inF1, inF2, inF3, inF4, inF5, inF6);
    gabi::call<u32>(0x0237DA94, 0x1003BF8C);
    gabi::Local<u32> slotC;
    gabi::Local<u32> slot10;
    gabi::Local<u32> slot14;
    gabi::Local<u32> slot18;
    gabi::Local<u32> slot1C;
    gabi::Local<u32> slot20;
    gabi::Local<u32> slot24;
    gabi::Local<u32> slot28;
    gabi::call<void>(0x0237D6CC, self, slotC.get(), slot10.get(), slot14.get(), slot18.get(), slot1C.get(), slot20.get(), slot24.get(), slot28.get(), inF1, inF2, inF3, inF4);
    gabi::call<void>(0xC0005190, gabi::load<f32>(gabi::ea(slotC.get())), gabi::load<f32>(gabi::ea(slot10.get())), gabi::load<f32>(gabi::ea(slot14.get())), gabi::load<f32>(gabi::ea(slot18.get())), inF5, inF6);
    if ((s32)mode == 0) {
        gabi::call<void>(0xC00050F0, gabi::load<u32>(gabi::ea(slot1C.get())), gabi::load<u32>(gabi::ea(slot20.get())), gabi::load<u32>(gabi::ea(slot24.get())), gabi::load<u32>(gabi::ea(slot28.get())));
    } else {
        u32 linked = self->mLinked0xC;
        gabi::call<void>(0xC00050F0, 0u, 0u, gabi::load<u32>(gabi::load<u32>(linked + 0xD8)), gabi::load<u32>(gabi::load<u32>(linked + 0xDC)));
    }
    gabi::call<void>(0xC0004E88, 1u, 0u);
}

VERIFY(0x0237D904, setViewportAndScissor_0237D904);
