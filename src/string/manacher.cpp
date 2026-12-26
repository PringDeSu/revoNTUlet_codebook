// center is between two elements
template <typename T>
struct MANACHER {
  void operator()(T a, int n, int *mn) {
    int l = 0;
    mn[0] = 0;
    FOR(i, 1, n + 1) {
      mn[i] = (i <= l + mn[l] ? min(mn[2 * l - i], l + mn[l] - i) : 0);
      while (0 <= i - mn[i] - 1 && i + mn[i] < n && a[i - mn[i] - 1] == a[i + mn[i]]) mn[i]++;
      if (l + mn[l] < i + mn[i]) l = i;
      debug(i, l);
    }
  }
};
