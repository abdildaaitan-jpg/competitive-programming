# -------------- Multiple Assignment --------------
a, b, c = 27, "Wharton", 2027.02
print(a, b, c) # 27 Wharton 2027.02

a, b, c = "W", "R", "T"
print(a, b, c, sep = "::", end = "!") # W::R::T!


# -------------- Simple Swapping Values --------------
a, b = 2, 5
print(a, b) # 2 5

a, b = b, a
print(a, b) # 5 2