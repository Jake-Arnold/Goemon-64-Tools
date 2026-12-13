"""Ordinary owner replay; retain the predecessor's exact embedded label type."""
from decomp.research.promo367_20261125.inline_metadata import restore_inline
from decomp.research.sweep511_20261213.owners import linked_labels as earlier

EXTRA = {"usa": {"D_08000690_701790": 0x08000690}, "japan_0": {"D_08000690_705D30": 0x08000690}}


def linked_labels(region, elf, pristine, prior):
    records = earlier(region, elf, pristine, prior)
    stock = pristine / f"build/{region}/mnsg.elf"
    return records + restore_inline(elf, stock, prior, expected=EXTRA[region])
