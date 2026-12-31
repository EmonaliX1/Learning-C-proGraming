def find_candidates(limit=10000, max_results=20):
    excluded = {874, 987654321}
    results = []

    for n in range(1, limit):
        if n in excluded:
            continue
        digits = len(str(n))
        mod = 10 ** digits

        x = 1
        found_x = None
        while x <= mod * 10:
            if (x * x) % mod == n:
                found_x = x
                break
            x += 1

        if found_x is not None:
            results.append((n, found_x))
            if len(results) >= max_results:
                break

    return results

for n, x in find_candidates():
    print(f"%d={n}  ->  0x140001300 returns edi={x}")
