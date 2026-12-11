#include <linux/module.h>
#include <linux/pci.h>

#define DRV_NAME   "pcie_ssd_probe"

#define VENDOR_ID  0x15b7   
#define DEVICE_ID  0x5019   

static const struct pci_device_id pcie_ssd_ids[] = {
	{ PCI_DEVICE(VENDOR_ID, DEVICE_ID) },
	{ 0, }
};
MODULE_DEVICE_TABLE(pci, pcie_ssd_ids);

static int pcie_ssd_probe(struct pci_dev *pdev, const struct pci_device_id *id)
{
	int ret;

	dev_info(&pdev->dev, "%s: probe called for %04x:%04x (bus %02x, slot %02x, func %x)\n",
		 DRV_NAME, pdev->vendor, pdev->device,
		 pdev->bus->number, PCI_SLOT(pdev->devfn), PCI_FUNC(pdev->devfn));

	ret = pcim_enable_device(pdev);
	if (ret) {
		dev_err(&pdev->dev, "failed to enable PCI device: %d\n", ret);
		return ret;
	}

	pci_set_master(pdev);

	dev_info(&pdev->dev, "%s: device enabled, BAR0 start=0x%llx len=%llu\n",
		 DRV_NAME, (unsigned long long)pci_resource_start(pdev, 0),
		 (unsigned long long)pci_resource_len(pdev, 0));

	return 0;
}

static void pcie_ssd_remove(struct pci_dev *pdev)
{
	dev_info(&pdev->dev, "%s: remove called\n", DRV_NAME);
}

static struct pci_driver pcie_ssd_driver = {
	.name     = DRV_NAME,
	.id_table = pcie_ssd_ids,
	.probe    = pcie_ssd_probe,
	.remove   = pcie_ssd_remove,
};

module_pci_driver(pcie_ssd_driver);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Your Name");
MODULE_DESCRIPTION("Minimal PCI probe example for an SSD endpoint");
