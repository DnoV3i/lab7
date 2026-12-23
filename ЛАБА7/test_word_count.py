from string_utils import count_words

assert count_words("Hello World Python") == 3
assert count_words("") == 0
assert count_words("one   two") == 2

print("All tests passed")
