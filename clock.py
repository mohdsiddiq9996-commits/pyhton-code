import turtle
new_head = move(head,direction)
snake.insert(0 , new_head)

if new_head == food:
    spawn_food()
else:
    snake.pop()