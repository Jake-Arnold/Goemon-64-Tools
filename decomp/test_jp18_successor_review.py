import json
import unittest

from decomp.research.jpwhole18_20261212 import successor_review as s


class SuccessorReviewTest(unittest.TestCase):
    def setUp(self):
        self.index = json.loads((s.adapter.reg.ROOT / s.adapter.s.DIRECTORY / s.INDEX).read_bytes())
        self.parents = dict(observed_v2=s.evidence.V2, projected_v1=s.evidence.V1,
                            parents=2, unchanged=7545, retained_fragments=2,
                            changed_positive=5, packed_controls=5, distinct=7552,
                            v1_object_bytes_verified=False, registration=False,
                            promotion=False, acceptance=False)

    def test_bound_review_does_not_claim_new_native_run(self):
        result = s.bind(self.parents, self.index, self.index)
        self.assertEqual(result["physical_parent_objects_checked"], 15104)
        for key in ("native_run", "registration", "publishable", "historical_v1_bytes_observed"):
            self.assertIs(result[key], False)

    def test_rejects_disagreement(self):
        for key, value in (("observed_v2", s.evidence.V1), ("parents", 1),
                           ("unchanged", 7546), ("retained_fragments", 0),
                           ("changed_positive", 6), ("packed_controls", 4),
                           ("v1_object_bytes_verified", True), ("registration", True),
                           ("promotion", True), ("acceptance", True)):
            with self.subTest(key=key), self.assertRaises(ValueError):
                s.bind(dict(self.parents, **{key: value}), self.index, self.index)

    def test_rejects_index_drift(self):
        with self.assertRaises(ValueError):
            s.bind(self.parents, self.index, dict(self.index, count=19))
