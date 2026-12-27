project('vlc_media_player_2026', 'c', version : '3.0.24', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('vlc_media_player_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
