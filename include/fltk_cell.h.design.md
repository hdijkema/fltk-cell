# include/fltk_cell.h design

TableCellImageDrawer borrows a native-sized image, fits down as necessary, supports horizontal alignment and preserves original high-DPI data when it fits. TableCellMenuDrawer paints the native FLTK down arrow in the supplied CellContext. Both share ordinary frame/selection/focus/disabled state. The host owns table geometry, hit testing, menus, images and redraw scheduling.
