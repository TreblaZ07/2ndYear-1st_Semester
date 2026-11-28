# Create a C++ program that will accept a sentence (at least 1 sentence) and perform the following:
# ▪ Count the number of vowels and words in the sentence;
# ▪ Convert all the vowels into UPPERCASE;
# ▪ Reverse the sentence;
# ▪ Display the all the necessary output: original sentence, vowel and word count, transformed
# sentence(uppercase), and reverse sentence.


# Input 
sentence = input("Enter a sentence: ")

# Count vowels and words
vowel_count = 0
word_count = 0

# Count vowels and words
for char in sentence:
    if char.lower() in 'aeiou':
        vowel_count += 1
    if char == ' ':
        word_count += 1

word_count += 1  # Add 1 to count the last word

# Transform the sentence by converting vowels to uppercase
transformed = sentence

for char in transformed:
    ch = char
    if ch.lower() in 'aeiou':
        transformed = transformed.replace(ch, ch.upper())

# Reverse the sentence
reversed_sentence = sentence[::-1]

# Display the output
print("Original sentence:", sentence)
print("Number of vowels:", vowel_count)
print("Number of words:", word_count)
print("Transformed sentence (vowels in UPPERCASE):", transformed)
print("Reversed sentence:", reversed_sentence)