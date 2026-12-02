# src/fltk_cell.cpp design

Image drawing reuses the common frame/clip and borrows the original image when it already fits, avoiding a copy/downsample on every preview paint. Oversized images get one scoped fitted copy; zero/tiny cells remain clipped and empty. The menu drawer uses FLTK fl_draw_arrow with bounded native geometry and selected/disabled ink, not a font glyph or embedded widget.
