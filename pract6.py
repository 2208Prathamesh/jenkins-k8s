prior_disease = 0.01                 # P(Disease)
sensitivity = 0.90                   # P(Positive | Disease)
false_positive_rate = 0.05           # P(Positive | No Disease)

# Complement of the prior
prior_no_disease = 1 - prior_disease # P(No Disease)

# Evidence: total probability of getting a positive test
evidence_positive = (sensitivity * prior_disease) + (false_positive_rate * prior_no_disease)

# Bayes' Theorem: posterior = (likelihood x prior) / evidence
posterior_disease = (sensitivity * prior_disease) / evidence_positive

print("Prior P(Disease):", prior_disease)
print("Likelihood P(Positive | Disease):", sensitivity)
print("False Positive Rate P(Positive | No Disease):", false_positive_rate)
print("Evidence P(Positive):", round(evidence_positive, 4))
print("Posterior P(Disease | Positive):", round(posterior_disease, 4))
print("Percentage:", round(posterior_disease * 100, 2), "%")