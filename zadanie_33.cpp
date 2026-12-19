// https://www.codewars.com/kata/52c31f8e6605bcc646000082

std::pair<std::size_t, std::size_t> two_sum(const std::vector<int>& numbers, int target) {
    for (int pierwsza = 0; pierwsza < numbers.size(); pierwsza++) {
        for (int druga = 0; druga < numbers.size(); druga++) {
            if (pierwsza != druga) {
                if (numbers[pierwsza] + numbers[druga] == target) {
                    return {pierwsza, druga};
                }
            }
        }
    }
  return {0, 0};
}
