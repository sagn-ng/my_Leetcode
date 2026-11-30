def encode(strs: list[str]) -> str:
    encoded = ""

    for s in strs:
        encoded += str(len(s)) + "/" + s #use strlen(s) as a delimeter
        
    return encoded

def decode(s: str) -> list[str]:
    decoded = []
    i = 0

    while (i < len(s)):
        j = i
        while (s[j] != "/"): j += 1

        wordLength = int(s[i : j])

        decoded.append(s[j + 1 : j + 1 + wordLength])

        i = j + 1 + wordLength

    return decoded

#example
strs=["sang", "nguyen"]

encoded=encode(strs)
print(encoded)

decoded=decode(encoded)
print(decoded)