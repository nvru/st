static const OptionScheme optionscheme_nord = {
	.name = "nord",
	.colors =
		{
			/* 8 normal colors */
			"#3b4252",   /* 0 black */
			"#bf616a",   /* 1 red */
			"#a3be8c",   /* 2 green */
			"#ebcb8b",   /* 3 yellow */
			"#81a1c1",   /* 4 blue */
			"#b48ead",   /* 5 magenta */
			"#88c0d0",   /* 6 cyan */
			"#e5e9f0",   /* 7 white */

			/* 8 bright colors */
			"#4c566a",   /* 8 black */
			"#bf616a",   /* 9 red */
			"#a3be8c",   /* 10 green */
			"#ebcb8b",   /* 11 yellow */
			"#81a1c1",   /* 12 blue */
			"#b48ead",   /* 13 magenta */
			"#8fbcbb",   /* 14 cyan */
			"#eceff4",   /* 15 white */

			[255] = 0,

			/* DefaultXX colors */
			"#d8dee9",   /* 256 default foreground */
			"black",     /* 257 default background */
			// "#2e3440", /* 257 alt background */
		},
	.defaultfg = 256,
	.defaultbg = 257,
	.defaultcs = 256,
	.defaultrcs = 257,
};
