// https://leetcode.com/problems/apply-discount-every-n-orders
// #hash_table
class Cashier {
public:
	Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
		: _customer_number_with_discount(n), _discount(discount)
	{
		int products_count = products.size();
		_prices.reserve(products_count);
		for (int i = 0; i < products_count; ++i) {
			_prices[products[i]] = prices[i];
		}
	}

	double getBill(vector<int> product, vector<int> amount) {
		double bill = 0.0;
		int order_size = product.size();
		for (int i = 0; i < order_size; ++i) {
			bill += _prices[product[i]] * amount[i];
		}
		if (++_discount_counter == _customer_number_with_discount) {
			bill *= (100 - _discount) / 100.0;
			_discount_counter = 0;
		}
		return bill;
	}
private:
	int _discount_counter = 0;
	int _customer_number_with_discount;
	int _discount;
	unordered_map<int, double> _prices;
};
