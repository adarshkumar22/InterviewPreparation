public class InHouseProduct extends Product {
    @Override
    public double getDiscount() {
        this.applyExtraDiscount();
        return discount;
    }
    public void applyExtraDiscount() {
        discount = discount * 1.5;
    }
}

// public class InHouseProduct extends Product {
//     @Override
//     public double getDiscount() {
//         discount = discount * 1.5;
//     }
// }