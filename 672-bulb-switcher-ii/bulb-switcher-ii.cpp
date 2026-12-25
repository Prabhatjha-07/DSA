class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        set<int> states;
        states.insert((1 << n) - 1);

        int all = (1 << n) - 1;
        int even = 0, odd = 0, special = 0;

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) odd |= (1 << i);
            else even |= (1 << i);

            if (i % 3 == 0) special |= (1 << i);
        }

        for (int i = 0; i < presses; i++) {
            set<int> next;

            for (int mask : states) {
                next.insert(mask ^ all);
                next.insert(mask ^ even);
                next.insert(mask ^ odd);
                next.insert(mask ^ special);
            }

            states = next;
        }

        return states.size();
    }
};