facts = ['fever', 'cough']

rules = {
    'flu': ['fever', 'cough'],
    'rest': ['flu']
}

# Forward Chaining
def forward():
    known = facts.copy()
    for result, conditions in rules.items():
        if all(x in known for x in conditions):
            known.append(result)
    return known

# Backward Chaining
def backward(goal):
    if goal in facts:
        return True
    if goal in rules:
        return all(backward(x) for x in rules[goal])
    return False

print("Forward Chaining:", forward())
print("Backward Chaining:", backward('rest'))