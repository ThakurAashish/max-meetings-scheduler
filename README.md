# max-meetings-scheduler
This program uses a greedy algorithm to schedule the maximum number of meetings in one room. Meetings are sorted by their finish times, and then the earliest finishing meeting is selected first. Any meeting whose start time is greater than the last selected meeting’s finish time is also chosen. This ensures maximum non-overlapping meetings.
