import random


# 1. Welcome the player
def welcome_player():
    print("=" * 40)
    print("       NUMBER GUESSING GAME")
    print("=" * 40)

    name = input("Enter your name: ")

    print(f"\nWelcome, {name}! Let's play!")

    return name


# 2. Select difficulty
def choose_difficulty():

    print("\nChoose your difficulty:")
    print("1. Easy")
    print("2. Medium")
    print("3. Hard")

    while True:

        choice = input("Enter your choice (1-3): ")

        if choice == "1":
            return 10, 100, 10

        elif choice == "2":
            return 20, 200, 7

        elif choice == "3":
            return 50, 500, 5

        else:
            print("Invalid choice. Try again!")


# 3. Generate the secret number
def generate_number(minimum, maximum):

    secret_number = random.randint(minimum, maximum)

    return secret_number


# 4. Get a valid guess
def get_guess(minimum, maximum):

    while True:

        try:

            guess = int(input(
                f"\nGuess a number between {minimum} and {maximum}: "
            ))

            if minimum <= guess <= maximum:
                return guess

            else:
                print("Your guess is outside the allowed range!")

        except ValueError:
            print("Please enter a valid whole number!")


# 5. Main guessing game
def play_game(name):

    minimum, maximum, attempts = choose_difficulty()

    secret_number = generate_number(minimum, maximum)

    score = 0
    guesses_used = 0

    print("\nI have selected a secret number!")
    print(f"You have {attempts} attempts to guess it.")

    while guesses_used < attempts:

        guess = get_guess(minimum, maximum)

        guesses_used += 1

        if guess == secret_number:

            print("\n🎉 CONGRATULATIONS!")
            print(f"{name}, you guessed correctly!")

            score = (attempts - guesses_used + 1) * 10

            print(f"Your score is: {score}")

            return score, guesses_used, True

        elif guess < secret_number:

            print("Too low! Try a higher number.")

        else:

            print("Too high! Try a lower number.")

        print(f"Attempts remaining: {attempts - guesses_used}")

    print("\nGAME OVER!")
    print(f"The secret number was {secret_number}.")

    return score, guesses_used, False


# 6. Display player statistics
def display_statistics(name, total_score, total_games, wins):

    print("\n" + "=" * 40)
    print("          PLAYER STATISTICS")
    print("=" * 40)

    print(f"Player: {name}")
    print(f"Games played: {total_games}")
    print(f"Games won: {wins}")
    print(f"Total score: {total_score}")

    if total_games > 0:

        win_percentage = (wins / total_games) * 100

        print(f"Win percentage: {win_percentage:.1f}%")

    print("=" * 40)


# 7. Main program
def main():

    name = welcome_player()

    total_score = 0
    total_games = 0
    wins = 0

    while True:

        score, guesses, won = play_game(name)

        total_score += score
        total_games += 1

        if won:
            wins += 1

        play_again = input(
            "\nWould you like to play again? (yes/no): "
        ).lower()

        if play_again != "yes":
            break

    display_statistics(name, total_score, total_games, wins)

    print("\nThank you for playing!")


# Start the program
if __name__ == "__main__":
    main()
