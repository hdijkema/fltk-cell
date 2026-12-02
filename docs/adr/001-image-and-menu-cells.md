# ADR-001: Reuse cell rendering for native style lists

Date: 2026-12-02. Status: implemented in SDK 0.1.1.

Make or Reuse Open Source: extend the existing stateless drawers, not a new table
or per-cell widget. TableCellImageDrawer preserves native high-DPI images when
they fit, unlike the existing SVG fit/upscale policy. TableCellMenuDrawer reuses
FLTK's native arrow. The host owns cells, hit testing, popup lifetime and commands.
Both reuse frame/clip/state behavior, adding no dependency beyond existing FLTK.
No existing structure layout or SVG behavior changes. Typelior qualifies native
paint/hits across four scales; installed consumers check public linking.
