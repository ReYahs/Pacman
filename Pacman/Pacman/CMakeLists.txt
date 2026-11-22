# CMakeList.txt: Projekt CMake pro Pacman, sem přidejte logiku zdrojového
# kódu a definic specifickou pro projekt.
#

# Přidejte zdrojový kód ke spustitelnému souboru tohoto projektu.
add_executable (Pacman "Pacman.cpp" "Pacman.h" "player.cpp" "player.h" "ghost.cpp" "ghost.h" "Menu.cpp" "Menu.h" "Maps.cpp" "Maps.h" "Score.h" "Score.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Pacman PROPERTY CXX_STANDARD 20)
endif()

# TODO: V případě potřeby přidejte testy a cíle instalace.
