#include "paintsplash.h"

struct FieldE40233449C {
    u8 _pad0xE4[0xE4];
    be<u32> mField0xE4;
};

struct Cell0233449C {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(FieldE40233449C, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(Cell0233449C, mValue0x0, 0x0);

static void conditionalDispatch_0233449C(u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0233449C, void, arg1, arg2);
    gabi::call<void>(0x023341B4, arg2);
    u32 probe = gabi::call<u32>(0x0232F480, arg2, 0u);
    if (probe != 0) {
        gabi::call<void>(0x02334180, arg1, 0xEu, arg2, 0u);
    }
    u32 checked = gabi::call<u32>(0x02328C18, arg2);
    if (checked == 0) {
        Cell0233449C* cell = gabi::at<Cell0233449C>(gabi::call<u32>(0x0220B83C, checked));
        FieldE40233449C* field = gabi::at<FieldE40233449C>(gabi::call<u32>(0x0231CDE0, arg2));
        u32 cellValue = cell->mValue0x0;
        if (field->mField0xE4 >= cellValue) {
            gabi::call<void>(0x02334180, arg1, 0xCu, arg2, 0u);
        }
    }
    gabi::call<void>(0x02334278, arg1, arg2);
}

VERIFY(0x0233449C, conditionalDispatch_0233449C);
