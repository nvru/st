/*
 * Color schemes for st.
 *
 * Every scheme must define all of 0-15 plus the four DefaultXX slots
 * (256-259). Missing slots are NULL and make st crash on startup.
 *
 *   256 cursor, 257 reverse cursor, 258 default fg, 259 default bg
 */

/* loaded if the requested scheme can't be found; has to be present */
static const OptionScheme optionscheme_default = {
	.name = "default",
	.colors =
		{
			"black",    "red3",    "green3",  "yellow3", "blue2",
			"magenta3", "cyan3",   "gray90",  "gray50",  "red",
			"green",    "yellow",  "#5c5cff", "magenta", "cyan",
			"white",    [255] = 0, "#cccccc", "#555555", "gray90",
			"black",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 258,
	.defaultrcs = 259,
};

static const OptionScheme optionscheme_light = {
	.name = "light",
	.colors =
		{
			"#000000", "#d70000", "#008700", "#af8700", "#005faf",
			"#8700af", "#00afaf", "#d0d0d0", "#808080", "#ff0000",
			"#00ff00", "#ffff00", "#5c5cff", "#ff00ff", "#00ffff",
			"#ffffff", [255] = 0, "#000000", "#4a90e2", "#000000",
			"#eeeeee",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_plan9 = {
	.name = "plan9",
	.colors =
		{
			"#000000", "#9c0000", "#008000", "#999900", "#00009c",
			"#990099", "#009999", "#7f7f7f", "#c0c0c0", "#ff0000",
			"#00ff00", "#ffff00", "#5c5cff", "#ff00ff", "#00ffff",
			"#ffffff", [255] = 0, "#000000", "#9ecfff", "#000000",
			"#ffffea",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_dracula = {
	.name = "dracula",
	.colors =
		{
			"#282a36", "#ff5555", "#50fa7b", "#f1fa8c", "#bd93f9",
			"#ff79c6", "#8be9fd", "#bbbbbb", "#6272a4", "#ff6e6e",
			"#69ff94", "#ffffa5", "#d6acff", "#ff92df", "#a4ffff",
			"#ffffff", [255] = 0, "#f8f8f2", "#44475a", "#f8f8f2",
			"#282a36",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_solarized = {
	.name = "solarized",
	.colors =
		{
			"#002b36", "#dc322f", "#859900", "#b58900", "#268bd2",
			"#6c71c4", "#2aa198", "#93a1a1", "#657b83", "#dc322f",
			"#859900", "#b58900", "#268bd2", "#6c71c4", "#2aa198",
			"#fdf6e3", [255] = 0, "#839496", "#002b36", "#839496",
			"#002b36",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_nord = {
	.name = "nord",
	.colors =
		{
			"#3b4252", "#bf616a", "#a3be8c", "#ebcb8b", "#81a1c1",
			"#b48ead", "#88c0d0", "#e5e9f0", "#4c566a", "#bf616a",
			"#a3be8c", "#ebcb8b", "#81a1c1", "#b48ead", "#8fbcbb",
			"#eceff4", [255] = 0, "#d8dee9", "#000000", "#d8dee9",
			"#000000",
			// "#d8dee9", "#2e3440", "#d8dee9", "#2e3440",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_gruvbox = {
	.name = "gruvbox",
	.colors =
		{
			"#282828", "#cc241d", "#98971a", "#d79921", "#458588",
			"#b16286", "#689d6a", "#a89984", "#928374", "#fb4934",
			"#b8bb26", "#fabd2f", "#83a598", "#d3869b", "#8ec07c",
			"#ebdbb2", [255] = 0, "#ebdbb2", "#282828", "#ebdbb2",
			"#282828",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_cyberpunk = {
	.name = "cyberpunk",
	.colors =
		{
			"#0d0221", "#ff004d", "#00ff9f", "#fffa72", "#00caff",
			"#ff00ff", "#0affef", "#a0a0a0", "#3a0f5c", "#ff4d79",
			"#4dffb8", "#fffaa0", "#4dd2ff", "#ff4dff", "#4df9ff",
			"#ffffff", [255] = 0, "#00ffcc", "#0d0221", "#00ffcc",
			"#0d0221",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_gruber_dark = {
	.name = "gruber-dark",
	.colors =
		{
			"#2e3436", "#a40000", "#4e9a06", "#c4a000", "#3465a4",
			"#75507b", "#34a0a4", "#babdb9", "#555753", "#ef2929",
			"#8ae234", "#fce94f", "#729fcf", "#ad7fa8", "#72d9cf",
			"#eeeeec", [255] = 0, "#cccccc", "#555555", "#e4e4ef",
			"#181818",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_habamax = {
	.name = "habamax",
	.colors =
		{
			"#1c1c1c", "#af5f5f", "#5faf5f", "#af875f", "#5f87af",
			"#af87af", "#5f8787", "#9e9e9e", "#767676", "#d75f87",
			"#87d787", "#d7af87", "#5fafd7", "#d787d7", "#87afaf",
			"#bcbcbc", [255] = 0, "#ffffff", "#000000", "#bcbcbc",
			"#000000",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_terminator = {
	.name = "terminator",
	.colors =
		{
			"#000000", "#cc0000", "#4e9a06", "#c4a000", "#3465a4",
			"#75507b", "#06989a", "#b0b0b0", "#555753", "#ef2929",
			"#8ae234", "#fce94f", "#729fcf", "#ad7fa8", "#34e2e2",
			"#eeeeec", [255] = 0, "#b0b0b0", "#000000", "#b0b0b0",
			"#000000",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_tokyonight_dark = {
	.name = "tokyonight_dark",
	.colors =
		{
			"#15161e", "#f7768e", "#9ece6a", "#e0af68", "#7aa2f7",
			"#bb9af7", "#7dcfff", "#a9b1d6", "#414868", "#f7768e",
			"#9ece6a", "#e0af68", "#7aa2f7", "#bb9af7", "#7dcfff",
			"#c0caf5", [255] = 0, "#c0caf5", "#33467c", "#c0caf5",
			"#000000",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_tokyonight_moon = {
	.name = "tokyonight_moon",
	.colors =
		{
			"#1b1d2b", "#ff757f", "#c3e88d", "#ffc777", "#82aaff",
			"#c099ff", "#86e1fc", "#828bb8", "#444a73", "#ff757f",
			"#c3e88d", "#ffc777", "#82aaff", "#c099ff", "#86e1fc",
			"#c8d3f5", [255] = 0, "#c8d3f5", "#3654a7", "#c8d3f5",
			"#222436",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_tokyonight_night = {
	.name = "tokyonight_night",
	.colors =
		{
			"#15161e", "#f7768e", "#9ece6a", "#e0af68", "#7aa2f7",
			"#bb9af7", "#7dcfff", "#a9b1d6", "#414868", "#f7768e",
			"#9ece6a", "#e0af68", "#7aa2f7", "#bb9af7", "#7dcfff",
			"#c0caf5", [255] = 0, "#c0caf5", "#33467c", "#c0caf5",
			"#1a1b26",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme optionscheme_tokyonight_storm = {
	.name = "tokyonight_storm",
	.colors =
		{
			"#1d202f", "#f7768e", "#9ece6a", "#e0af68", "#7aa2f7",
			"#bb9af7", "#7dcfff", "#a9b1d6", "#414868", "#f7768e",
			"#9ece6a", "#e0af68", "#7aa2f7", "#bb9af7", "#7dcfff",
			"#c0caf5", [255] = 0, "#c0caf5", "#364a82", "#c0caf5",
			"#24283b",
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};

static const OptionScheme *optionschemes[] = {
	&optionscheme_default,
	&optionscheme_light,
	&optionscheme_plan9,
	&optionscheme_dracula,
	&optionscheme_solarized,
	&optionscheme_nord,
	&optionscheme_gruvbox,
	&optionscheme_cyberpunk,
	&optionscheme_gruber_dark,
	&optionscheme_habamax,
	&optionscheme_terminator,
	&optionscheme_tokyonight_dark,
	&optionscheme_tokyonight_moon,
	&optionscheme_tokyonight_night,
	&optionscheme_tokyonight_storm,
	NULL /* has to be NULL terminated */
};
