static const OptionScheme optionscheme_tokyo_dark = {
	.name = "tokyo_dark",
	.colors =
		{
			/* 8 normal colors */
			"#15161e",   /* 0 black */
			"#f7768e",   /* 1 red */
			"#9ece6a",   /* 2 green */
			"#e0af68",   /* 3 yellow */
			"#7aa2f7",   /* 4 blue */
			"#bb9af7",   /* 5 magenta */
			"#7dcfff",   /* 6 cyan */
			"#a9b1d6",   /* 7 white */

			/* 8 bright colors */
			"#414868",   /* 8 bright black */
			"#ff7a93",   /* 9 bright red */
			"#b9f27c",   /* 10 bright green */
			"#ff9e64",   /* 11 bright yellow */
			"#7da6ff",   /* 12 bright blue */
			"#bb9af7",   /* 13 bright magenta */
			"#7dcfff",   /* 14 bright cyan */
			"#c0caf5",   /* 15 bright white */

			[255] = 0,

			/* DefaultXX colors */
			"#cccccc",   /* 256 */
			"#555555",   /* 257 */
			"gray90",    /* 258 default foreground */
			"black",     /* 259 default background */
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};
