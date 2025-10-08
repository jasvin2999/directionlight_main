set(Headers
    Direction_IndCtrl.h  
)
set(Sources
    Direction_IndCtrl.c
)

add_library(${This} STATIC ${Sources} ${Headers})