# CMakeLists.txt design

SDK 0.1.1 adds two drawer APIs without changing existing public structures. FLTK_CELL_BUILD_TESTS is a scoped switch, defaulting to BUILD_TESTING; a native host can consume core renderers without optional CSS/examples/tests or network fetches. Core/installed consumers remain explicit.
