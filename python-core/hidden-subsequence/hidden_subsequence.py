def is_subsequence(needle: str, haystack: str) -> bool:
    """
    Checks if `needle` is an ordered subsequence of `haystack`.
    
    The comparison is case-sensitive, and an empty needle 
    is always considered a valid subsequence.
    """
    it = iter(haystack)
    return all(char in it for char in needle)
