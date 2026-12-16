#include "paintsplash.h"

struct GridCell0214A8A8 {
    be<u32> mFirst;
    be<u32> mSecond;
    u8 _pad0x8[8];
};

struct GridRow0214A8A8 {
    GridCell0214A8A8 mCells[2];
    be<u32> mField0x20;
    be<u8> mField0x24;
    be<u8> mField0x25;
    u8 _pad0x2[2];
};

struct GridOwner0214A8A8 {
    u8 _pad0x1[1];
    be<u8> mField0x1;
    u8 _pad0x1E2[0x1E2];
    be<u32> mField0x1E4;
    u8 _pad0x108[0x108];
    GridRow0214A8A8 mRows[10];
};

struct CellPair0214A8A8 {
    be<u32> mFirst;
    be<u32> mSecond;
    be<u32> mThird;
    be<u32> mFourth;
};

PAINTSPLASH_OFFSET(GridCell0214A8A8, mFirst, 0);
PAINTSPLASH_OFFSET(GridCell0214A8A8, mSecond, 4);
PAINTSPLASH_OFFSET(GridRow0214A8A8, mCells, 0);
PAINTSPLASH_OFFSET(GridRow0214A8A8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(GridRow0214A8A8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(GridRow0214A8A8, mField0x25, 0x25);
PAINTSPLASH_OFFSET(GridOwner0214A8A8, mField0x1, 0x1);
PAINTSPLASH_OFFSET(GridOwner0214A8A8, mField0x1E4, 0x1E4);
PAINTSPLASH_OFFSET(GridOwner0214A8A8, mRows, 0x2F0);
PAINTSPLASH_OFFSET(CellPair0214A8A8, mThird, 8);

static u32 clearGridCells_0214A8A8(GridOwner0214A8A8* self)
{
    PAINTSPLASH_FUNC(0x0214A8A8, u32, self);
    if (self->mField0x1 == 0) {
        return gabi::ea(self);
    }
    if (self->mField0x1 != 0) {
        for (u32 rowIndex = 0; rowIndex < 10u; rowIndex++) {
            GridRow0214A8A8* row = gabi::at<GridRow0214A8A8>(gabi::ea(self) + 0x2F0u + rowIndex * 0x28u);
            for (u32 cellIndex = 0; cellIndex < 2u; cellIndex++) {
                GridCell0214A8A8* cell = gabi::at<GridCell0214A8A8>(gabi::ea(row) + cellIndex * 0x10u);
                if ((cell->mFirst | cell->mSecond) == 0) {
                    continue;
                }
                if (gabi::call<u32>(0x02414A40u, gabi::ea(cell)) == 0) {
                    continue;
                }
                gabi::FrameLocal<CellPair0214A8A8> pairLocal(8);
                pairLocal->mFirst = gabi::load<u32>(gabi::ea(cell)); pairLocal->mSecond = gabi::load<u32>(gabi::ea(cell) + 4u); pairLocal->mThird = 0u; pairLocal->mFourth = 0u;
                gabi::call<void>(0x0214ED60u, gabi::load<u32>(gabi::ea(self) + 0x1E4u), pairLocal.a);
                cell->mFirst = 0u; cell->mSecond = 0u;
            }
            row->mField0x20 = 0u; row->mField0x24 = 0u; row->mField0x25 = 0u;
        }
    }
    return gabi::call<u32>(0x02130294u, self);
}

VERIFY(0x0214A8A8, clearGridCells_0214A8A8);
