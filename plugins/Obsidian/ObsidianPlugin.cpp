// Obsidian — plugin entry point (the class is in ObsidianPlugin.hpp, which the UI also includes). License: GPL-3.0-or-later.
#include "ObsidianPlugin.hpp"

START_NAMESPACE_DISTRHO

Plugin* createPlugin() { return new ObsidianPlugin(); }

END_NAMESPACE_DISTRHO
