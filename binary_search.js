var arr = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10];

function binary_search(low, high, c) {
    if (low > high) {
        return false;
    }

    let m = parseInt((low + high) / 2);

    if (arr[m] == c) {
        return true;
    }

    if (arr[m] < c) {
        return binary_search(low + 1, high, c);
    }
    else {
        return binary_search(low, m - 1, c);
    }
}

console.log(binary_search(0, 10, 5));
