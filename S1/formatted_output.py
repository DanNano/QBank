#Extra Credit Attempted

# Variables function calculates the subtotal, tax amount, and total of the receipt based on specific formulas.
def variables(quantity, price_per_item, sales_tax):
    subtotal = quantity * price_per_item
    tax_amount = subtotal * (sales_tax / 100)
    total = subtotal + tax_amount
    
    return subtotal, tax_amount, total 
    
# Main function
def main():
    seperator = "="
    width = 30
    #Above are multipled to create the seperator
    
    customer_name = input("Customer Name: ")
    item_name = input("Item name: ")
    
    quantity = int(input("Quantity: "))
    while (quantity < 0):
        print("Error, negative quantity entered.")
        quantity = int(input("Quantity: "))
    # Checks if quantity is negative before proceeding
    
    price_per_item = float(input("Price per Item: $"))
    while (price_per_item < 0):
        print("Error, negative price entered.")
        price_per_item = float(input("Price per Item: $"))
    #Checks if price is negative before proceeding
    
    sales_tax = float(input("Sales tax rate: "))
    while (sales_tax < 0):
        print("Error, negative sales tax entered.")
        sales_tax = float(input("Sales tax rate: "))
    # Checks if sales tax is negative before proceeding
    
    subtotal, tax_amount, total = variables(quantity, price_per_item, sales_tax)
    
    print("\n")
    print(seperator * width)
    print("\t  RECEIPT")
    print(seperator * width)
    print(f"{'Customer:':<16} {customer_name:<12}")
    print(f"{'Item:':<16} {item_name:<12}")
    print(f"{'Quantity:':<16} {quantity:<12}")
    print(f"{'Price Each:':<16} ${price_per_item:.2f}")
    print("----------------------------")
    print(f"{'Subtotal:':<16} ${subtotal:.2f}")
    print(f"{'Tax:':<16} ${tax_amount:.2f}")
    print(f"{'Total:':<16} ${total:.2f}")
    print("Thank you for Shopping with us!")
    print(seperator * width)
    
main()