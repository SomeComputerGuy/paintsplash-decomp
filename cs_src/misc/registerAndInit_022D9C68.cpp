#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022D9C68);

static be<u32>* const kGlobalSlot022D9C68 = gabi::at<be<u32>>(0x100B5F0Cu);

static void registerAndInit_022D9C68(u32 unused, Object022D9C68* self)
{
    PAINTSPLASH_FUNC(0x022D9C68, void, unused, self);
    (void)unused;
    if (gabi::call<s32>(0x022DBA84, self, 4u) == 0) return;
    gabi::call<void>(0x022DAEDC, kGlobalSlot022D9C68->get(), 0u);
    if (gabi::call<s32>(0x022D9BF0, self) == 0) return;
    u32 inner = gabi::call<u32>(0x02265370, self);
    gabi::call<void>(0x022DAEE8, self, inner, 0u);
}

VERIFY(0x022D9C68, registerAndInit_022D9C68);
