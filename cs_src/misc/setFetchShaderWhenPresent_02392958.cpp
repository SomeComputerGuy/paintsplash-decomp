#include "paintsplash.h"

struct ShaderSlot02392958 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(ShaderSlot02392958, mField0x18, 0x18);

struct Object02392958 {
    be<u32> mField0x0;
    u8 _pad0x30[0x30 - 0x4];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object02392958, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02392958, mField0x30, 0x30);

static void setFetchShaderWhenPresent_02392958(Object02392958* self)
{
    PAINTSPLASH_FUNC(0x02392958, void, self);
    if (self->mField0x0 != 0) {
        u32 created = gabi::call<u32>(0x02392928, self); u32 slotAddr = self->mField0x30;
        if (slotAddr != 0) {
            ShaderSlot02392958* slot = gabi::at<ShaderSlot02392958>(slotAddr); u32 slotField = slot->mField0x18; gabi::call<void>(0x026A3518, slotAddr, 9u, slotField); slotField = slot->mField0x18; gabi::call<void>(0x026A3554, slotAddr, 9u, slotField);
        }
        gabi::call<void>(0x026A56E4, created); gabi::call<void>(0xC0005058u, gabi::ea(self) + 4u);
    }
}
VERIFY(0x02392958, setFetchShaderWhenPresent_02392958);
