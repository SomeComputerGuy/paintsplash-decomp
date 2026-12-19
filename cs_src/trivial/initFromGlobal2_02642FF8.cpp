#include "paintsplash.h"
#include "g_globals.h"

struct TemplateBuffer02642FF8 {
    u8 mData[0x20];
};

struct Frame02642FF8 {
    u32 mBackChain;
    u32 mLinkRegister;
    TemplateBuffer02642FF8 mBuffer;
};

PAINTSPLASH_OFFSET(Frame02642FF8, mBuffer, 8);

static u32 initFromGlobal2_02642FF8(u32 self)
{
    PAINTSPLASH_FUNC(0x02642FF8, u32, self);
    gabi::FrameLocal<TemplateBuffer02642FF8> buffer(offsetof(Frame02642FF8, mBuffer));
    gabi::call<void>(0x02747AE0u, buffer.get(), 0x100937D4u);
    return gabi::call<u32>(0x02221A1Cu, g_100B5F58.get(), buffer.get());
}

VERIFY(0x02642FF8, initFromGlobal2_02642FF8);
