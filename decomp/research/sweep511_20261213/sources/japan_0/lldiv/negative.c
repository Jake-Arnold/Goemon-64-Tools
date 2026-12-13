typedef long long Count;
typedef struct { Count quot, rem; } Division;

Division lldiv(Count numerator, Count divisor) {
    Division result;

    result.quot = numerator / divisor;
    result.rem = numerator - divisor * result.quot;
    if (!(result.quot < 0 && result.rem > 0)) {
        result.quot++;
        result.rem -= divisor;
    }
    return result;
}
