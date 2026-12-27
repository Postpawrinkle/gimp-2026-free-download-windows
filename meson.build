project('gimp_2026', 'c', version : '3.2.8', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('gimp_2026', 'bin/main.c', 'src/events.c', 'src/playlist.c', 'src/options.c', dependencies : deps, install : true)
