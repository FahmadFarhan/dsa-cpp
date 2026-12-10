int lastStoneWeight(int* stones, int stonesSize) {
    int buckets[1001] = {0};
    int maxWeight = 0;

    for (int i = 0; i < stonesSize; i++) {
        buckets[stones[i]]++;
        if (stones[i] > maxWeight) maxWeight = stones[i];
    }

    int currentWeight = maxWeight;
    while (currentWeight > 0) {
        buckets[currentWeight] %= 2;

        if (buckets[currentWeight] == 0) {
            currentWeight--;
        } else {
            int nextWeight = currentWeight - 1;
            while (nextWeight > 0 && buckets[nextWeight] == 0) {
                nextWeight--;
            }

            if (nextWeight == 0) {
                return currentWeight;
            }

            buckets[currentWeight] = 0;
            buckets[nextWeight]--;
            int diff = currentWeight - nextWeight;
            buckets[diff]++;

            currentWeight = (diff > nextWeight) ? diff : nextWeight;
        }
    }

    return 0;
}