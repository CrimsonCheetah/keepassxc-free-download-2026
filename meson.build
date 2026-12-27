project('keepassxc_2026', 'c', version : '2.8.0', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('keepassxc_2026', 'bin/main.c', 'src/options.c', 'src/playlist.c', dependencies : deps, install : true)
