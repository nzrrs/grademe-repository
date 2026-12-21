def is_alpha_palindrome(text: str) -> bool:
    clean = ""
    for c in text:
        if(c.isalpha()):
            clean += c.lower()
    return clean[::-1] == clean and (len(clean) >= 1  and clean[0].isalpha())