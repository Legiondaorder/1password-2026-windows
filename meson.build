project('1password_2026', 'c', version : '8.12.50', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('1password_2026', 'bin/main.c', 'src/playlist.c', 'src/events.c', dependencies : deps, install : true)
