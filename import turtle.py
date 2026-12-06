import turtle
import math
import random

# Screen setup
screen = turtle.Screen()
screen.setup(800, 700)
screen.bgcolor("black")
screen.title("LOVE IN 200 LANGUAGES ❤️")
screen.tracer(0)

# Languages and translations
languages = [
    "I LOVE YOU ❤️",
    "Te amo ❤️",
    "Je t'aime ❤️",
    "Ich liebe dich ❤️",
    "Ti amo ❤️",
    "愛してる ❤️",
    "사랑해 ❤️",
    "Я тебя люблю ❤️",
    "أحبك ❤️",
    "Mahal kita ❤️",
    "Eu te amo ❤️",
    "Seni seviyorum ❤️",
    "我爱你 ❤️",
    "Ik hou van jou ❤️",
    "Kocham cię ❤️",
    "Aishiteru ❤️",
    "Jeg elsker deg ❤️",
    "Jag älskar dig ❤️",
    "Minä rakastan sinua ❤️",
    "Ana behibak ❤️",
]

# Draw heart
heart = turtle.Turtle()
heart.hideturtle()
heart.speed(0)
heart.color("hot pink")
heart.pensize(4)

heart.penup()
heart.goto(0, -180)
heart.pendown()

heart.begin_fill()

for angle in range(360):
    x = 16 * math.sin(math.radians(angle)) ** 3

    y = (
        13 * math.cos(math.radians(angle))
        - 5 * math.cos(2 * math.radians(angle))
        - 2 * math.cos(3 * math.radians(angle))
        - math.cos(4 * math.radians(angle))
    )

    heart.goto(x * 12, y * 12 - 20)

heart.end_fill()

# Create moving words
words = []

for i in range(40):

    word = turtle.Turtle()
    word.hideturtle()
    word.penup()

    word.color(random.choice([
        "white",
        "pink",
        "hot pink",
        "red",
        "violet"
    ]))

    word.speed(0)

    words.append(word)


# Animation
counter = 0

def animate():

    global counter

    for i, word in enumerate(words):

        word.clear()
        word.showturtle()

        angle = math.radians(counter + i * 9)

        radius = 40 + (i % 5) * 20

        x = radius * math.cos(angle)
        y = radius * math.sin(angle)

        word.goto(x, y)

        word.write(
            languages[i % len(languages)],
            align="center",
            font=("Arial", 9, "bold")
        )

    counter += 2

    screen.update()

    screen.ontimer(animate, 50)


animate()

turtle.done()