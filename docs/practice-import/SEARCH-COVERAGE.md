# Search coverage and exclusions

Searched plausible folders recursively under `~/archive`, `~/codeforces`, `~/home`, `~/learn_ai`, `~/ryan_learn`, `~/projects`, `~/fall2026`, `~/chrome_ext`, and `~/snap`. The final filesystem inventory also inspected ignored source files, while pruning vendor dependencies, caches, hidden application state and build output. Checked Windows Documents, OneDrive and Downloads for additional contest source names and problem statements.

Imported original source from:

- `~/archive/ds-in-c/Leetcode`: numbered LeetCode folders, NeetCode, Codeforces, Waterloo preparation and AtCoder scratch work.
- `~/codeforces`: newer Codeforces rounds, Waterloo practice and AtCoder dynamic-programming practice.
- `~/fall2026/cses_set`: 17 source files for 16 CSES problems.
- `~/archive/ds-in-c/sorting_stuff`: six C learning exercises.
- `~/ryan_learn`: the early ICPC scheduler attempt.
- `~/projects/past/code_force_icpc_comp/FINAL_FOLDER_ICPC`: four distinct curated/final source snapshots. The canonical file was compared byte-for-byte with the archived Codeforces export `388526912.cpp`. The identical rollback copy was deduplicated.

Downloaded Waterloo statements identified Fall 2025 and Fall 2023 practice. The original ECNA 2008 statement identified The Worm Turns and Jack of All Trades. Other Waterloo warm-up/problem-letter folders retain their original identity when a precise title could not be verified. Contest years are not used as practice dates.

Excluded compiled executables, object files, editor swap files, empty files, reusable templates, generated judge/campaign output, thousands of ICPC experimental copies, vendor code, other named authors' files (Bhavya), unrelated applications, coursework and course materials. Existing standalone application repositories remain separate. The requested obvious exclusions (`rahml`, resume, SQL projects and PyTorch) were not imported. Learning notebooks are not online-judge solutions.

No credentials, browser profiles, private course documents, test-data bundles or downloaded problem PDFs were imported. Existing LeetHub solutions, problem statements and stats were preserved. Exact source hashes are in `provenance.csv`.
