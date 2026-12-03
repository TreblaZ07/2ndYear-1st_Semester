import random

def roll_a_dice() -> int:
    dice_roll = random.randint(1, 6) # Can also use random.randrange(1, 7) to get a random number between 1 and 6
    return dice_roll

count = 0
while True:
    if roll_a_dice() == 1:
        if roll_a_dice() == 2:
            if roll_a_dice() == 3:
                if roll_a_dice() == 4:
                    if roll_a_dice() == 5:
                        if roll_a_dice() == 6:
                            print("Successfully rolled a dice and got 1 to 6 consecutively!")
                            break
    else:
        count += 1
        continue

print(f"Attempted this many times: {count}\n\n")
