fact = ['cough','cold']
rules = {
  'flu':['cough','cold'],
  'rest':['flu'],
  'healthy':['rest']
}
def forward():
  known = fact.copy()
  for result, condition in rules.items():
    if all (x in known for x in condition):
        known.append(result)
  return known


def backward(goal):
  if goal in fact:
    return True
  if goal in rules:
    return all(backward(x)for x in rules[goal])
  return False

print(forward())

print(backward('healthy'))