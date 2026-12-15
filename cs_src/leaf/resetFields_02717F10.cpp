#include "paintsplash.h"

struct ResetHolder02717F10 {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    u8 _pad0x0C[0x30 - 0x0C];
    be<u8> mField0x30;
    be<u8> mField0x31;
    be<u8> mField0x32;
    u8 _pad0x33[0x01];
    be<u32> mField0x34;
    be<u8> mField0x38;
    be<u8> mField0x39;
    u8 _pad0x3A[0x3C - 0x3A];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    be<u32> mField0x48;
    be<u8> mField0x4C;
    be<u8> mField0x4D;
    be<u8> mField0x4E;
    be<u8> mField0x4F;
};

PAINTSPLASH_OFFSET(ResetHolder02717F10, mField0x08, 0x08);
PAINTSPLASH_OFFSET(ResetHolder02717F10, mField0x30, 0x30);
PAINTSPLASH_OFFSET(ResetHolder02717F10, mField0x34, 0x34);
PAINTSPLASH_OFFSET(ResetHolder02717F10, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(ResetHolder02717F10, mField0x40, 0x40);
PAINTSPLASH_OFFSET(ResetHolder02717F10, mField0x48, 0x48);
PAINTSPLASH_OFFSET(ResetHolder02717F10, mField0x4F, 0x4F);

static void resetFields_02717F10(ResetHolder02717F10* self)
{
    PAINTSPLASH_FUNC(0x02717F10, void, self);
    gabi::store<u8>(gabi::ea(self) + 0x4Cu, 0u);
    gabi::store<u32>(gabi::ea(self) + 0x40u, 0xFFFFFFFFu);
    gabi::store<u8>(gabi::ea(self) + 0x32u, 0u);
    gabi::store<u32>(gabi::ea(self) + 0x44u, 0xFFFFFFFFu);
    gabi::store<u32>(gabi::ea(self) + 8u, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x39u, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x4Eu, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x31u, 0u);
    gabi::store<u32>(gabi::ea(self) + 0x3Cu, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x38u, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x4Fu, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x30u, 0u);
    gabi::store<u32>(gabi::ea(self) + 0x48u, 0u);
    gabi::store<u8>(gabi::ea(self) + 0x4Du, 0u);
    gabi::store<u32>(gabi::ea(self) + 0x34u, 0u);
}

VERIFY(0x02717F10, resetFields_02717F10);
