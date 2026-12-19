#include "paintsplash.h"
#include "Class_023903F4.h"

static u32 copyBlock023903F4(u32 dstBase, u32 srcBase)
{
    for (u32 i = 0; i < 4; i++) {
        for (u32 j = 0; j < 4; j++) {
            u32 off = i * 0x10 + 4 + j * 4;
            gabi::store<u32>(dstBase + off, gabi::load<u32>(srcBase + off));
        }
    }
    return dstBase;
}

static void syncCopiedBlocks_023903F4(Class_023903F4* self)
{
    PAINTSPLASH_FUNC(0x023903F4, void, self);
    if ((s32)(u32)self->field_0x48 == 0)
        return;
    u32 field0x08 = self->field_0x8;
    u32 field0x5C = gabi::load<u32>(field0x08 + 0x5C);
    u32 copiedBase = gabi::load<u32>(field0x5C);
    if ((s32)copiedBase == 0)
        return;
    u32 ret0x02379F54 = gabi::call<u32>(0x02379F54, field0x08, 0u);
    u32 innerReload = self->field_0x48;
    u32 retField0x164 = gabi::load<u32>(ret0x02379F54 + 0x164), innerField0x164 = gabi::load<u32>(innerReload + 0x164);
    gabi::call<void>(0x0235F654, innerField0x164, retField0x164, retField0x164 + 0x18, retField0x164 + 0x0C);
    u32 innerForFirst = self->field_0x48;
    u32 fn0x14 = gabi::load<u32>(gabi::load<u32>(innerForFirst + 0x168) + 0x14);
    gabi::call_ptr<void>(fn0x14, innerForFirst);
    u32 innerForSecond = self->field_0x48;
    u32 fn0x2C = gabi::load<u32>(gabi::load<u32>(innerForSecond + 0x168) + 0x2C);
    gabi::call_ptr<void>(fn0x2C, innerForSecond);
    u32 dstObj = gabi::load<u32>(copiedBase + 0x30);
    u32 srcBlock = self->field_0x48 + 0x9C + (dstObj & 0u);
    u32 nextDst = copyBlock023903F4(dstObj + 0xD0, srcBlock) + 0x40u;
    u32 srcBlock2 = self->field_0x48 + 0x9C + (nextDst & 0u);
    copyBlock023903F4(nextDst, srcBlock2);
}

VERIFY(0x023903F4, syncCopiedBlocks_023903F4);
