#include "paintsplash.h"
#include "Class_0223DCEC.h"

struct Vtable0223DCEC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Vtable0223DCEC, mField0x1C, 0x1C);

struct Item0223DCEC {
    u8 _pad0x168[0x168];
    gptr<Vtable0223DCEC> mField0x168;
};

PAINTSPLASH_OFFSET(Item0223DCEC, mField0x168, 0x168);

static void callVirtual0x1COnTableItem_0223DCEC(Class_0223DCEC* self)
{
    PAINTSPLASH_FUNC(0x0223DCEC, void, self);
    if (self->field_0x180 != 0u) {
        u32 scaledIndex = (self->field_0x19C << 2) & 0xFFFFFFFCu;
        Item0223DCEC* item = gabi::at<Item0223DCEC>(gabi::load<u32>(self->field_0x180 + scaledIndex));
        u32 fn = item->mField0x168->mField0x1C;
        gabi::call_ptr<void>(fn, item);
    }
}

VERIFY(0x0223DCEC, callVirtual0x1COnTableItem_0223DCEC);
