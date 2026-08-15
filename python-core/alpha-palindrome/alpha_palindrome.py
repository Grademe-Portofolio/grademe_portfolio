def is_alpha_palindrome(text: str) -> bool:
    if text is None:
        return False
    cleaned = ''.join(char.lower() for char in text if char.isalpha())
    if not cleaned:
        return False
    return cleaned == cleaned[::-1]