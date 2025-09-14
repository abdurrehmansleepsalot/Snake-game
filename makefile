main.exe: main.obj snakeoop.obj
	cl main.obj snakeoop.obj
main.obj: main.cpp
	cl /c main.cpp
snakeoop.obj: snakeoop.cpp
	cl /c snakeoop.cpp