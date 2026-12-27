You are given an integer `timer` representing the remaining time (in seconds) on a traffic signal.

Determine the current state of the traffic signal based on the following rules:

- If `timer == 0`, return `"Green"`.
- If `timer == 30`, return `"Orange"`.
- If `30 < timer <= 90`, return `"Red"`.
- Otherwise, return `"Invalid"`.

## Examples

**Example 1:**
```text
Input: timer = 60
Output: "Red"
```

**Explanation:** Since `30 < 60 <= 90`, the signal is `"Red"`.

**Example 2:**
```text
Input: timer = 5
Output: "Invalid"
```

**Explanation:** Since `5` does not satisfy any of the given conditions, the signal is `"Invalid"`.

## Constraints

- `0 <= timer <= 1000`
