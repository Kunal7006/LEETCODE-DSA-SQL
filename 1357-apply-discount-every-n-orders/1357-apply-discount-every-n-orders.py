class Cashier:

    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
        self.n = n
        self.discount = discount
        self.mp = {}
        self.customer_number = 0
        for i in range(len(products)):
            id = products[i]
            price = prices[i]

            if id not in self.mp:
                self.mp[id] = 0
            self.mp[id] = price

    def getBill(self, product: list[int], amount: list[int]) -> float:
        self.customer_number += 1

        bill = 0

        for i in range(len(product)):
            id = product[i]
            count = amount[i]

            bill += self.mp[id] * count

        if self.customer_number == self.n:
            self.customer_number = 0
            bill = bill * ((100 - self.discount) / 100)
        return bill


# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)
