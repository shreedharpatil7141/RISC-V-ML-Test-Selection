# Stage 16.7B prospective final-fit and evaluation-freeze amendment

This v1.5.0 amendment freezes the final permitted training population, grouped model selection, final refit, predictor-only inference schema, feature/cost combination set, and final-outcome access gate. It was created after the historical Stage 16.4 comparison and Stage 16.7A smoke had been inspected, and before production final fitting or final-evaluation generation/access. It is a historical-development design decision; it is not described as preregistered before those historical results.

The 196 Stage 10 train identities and all 32 Stage 16.6B development identities are permitted for final fitting. The 8 engineering pilots are excluded; historical validation/test and final-evaluation targets are forbidden. The 77-component transitive grouping, including four cross-role components, is kept intact. All final fitting still requires exact raw input/helper hashes recorded above.

No production fitting or final-evaluation access occurred while freezing this amendment.

Parent v1.4.1 SHA-256: `e485310869471d1c8e6b2fbb9451b21c2b704313dad84c3cafa991b801529ef5`.

Protocol v1.5.0 SHA-256: `4d5700dda7af38d80d15fec6687a071004a843710a6986f58e4290205ff58ccf`.
