// https://leetcode.com/problems/minimum-lights-to-illuminate-a-road
// #greedy_algorithm #monotonic_stack
class Solution {
public:
	int minLights(vector<int>& lights) {
		int lightsCount = lights.size();
		stack<pair<int, int>> illuminatedSegments;
		for (int i = 0; i < lightsCount; ++i) {
			if (lights[i] == 0) {
				continue;
			}
			pair<int, int> curSegment = { max(0, i - lights[i]), min(i + lights[i], lightsCount - 1) };
			while (!illuminatedSegments.empty()) {
				pair<int, int> prevSegment = illuminatedSegments.top();
				if (curSegment.first <= prevSegment.second) {
					curSegment.first = min(curSegment.first, prevSegment.first);
					curSegment.second = max(curSegment.second, prevSegment.second);
					illuminatedSegments.pop();
				}
				else {
					break;
				}
			}
			illuminatedSegments.push(curSegment);
		}

		int minAdditionalBulbsCount = 0;
		if (illuminatedSegments.empty()) {
			minAdditionalBulbsCount += (lightsCount + 2) / 3;
		}
		else {
			pair<int, int> prevSegment = illuminatedSegments.top();
			illuminatedSegments.pop();

			int unilluminatedSegmentLength = lightsCount - 1 - prevSegment.second;
			minAdditionalBulbsCount += (unilluminatedSegmentLength + 2) / 3;

			while (!illuminatedSegments.empty()) {
				pair<int, int> curSegment = illuminatedSegments.top();
				illuminatedSegments.pop();

				int unilluminatedSegmentLength = prevSegment.first - curSegment.second - 1;
				minAdditionalBulbsCount += (unilluminatedSegmentLength + 2) / 3;
				prevSegment = curSegment;
			}

			unilluminatedSegmentLength = prevSegment.first;
			minAdditionalBulbsCount += (unilluminatedSegmentLength + 2) / 3;
		}
		return minAdditionalBulbsCount;
	}
};
