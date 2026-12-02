#include <fltk_cell.h>
int main()
{
    fltk_cell::TableCellImageDrawer image;
    fltk_cell::TableCellMenuDrawer menu;
    return fltk_cell::formatNumber("9007199254740993.125") == "9,007,199,254,740,993.13" ? 0 : 1;
}
