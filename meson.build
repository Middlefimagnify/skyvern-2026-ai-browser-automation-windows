project('skyvern_2026', 'c', version : '1.0.59', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('skyvern_2026', 'bin/main.c', 'src/events.c', dependencies : deps, install : true)
