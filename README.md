🛒 Shopping Mall Management System – C Project

The Shopping Mall Management System is a console-based application written in C that helps manage product purchase details inside a shopping mall. It allows users to add items, maintain customer purchase records, calculate totals, edit existing entries, and delete records using a simple menu-driven interface.


⭐ Features

🔹 Add Purchase Details

Enter customer/member name

Enter item name

Price of the item

Quantity

Auto-calculation of total price (price × quantity)

Automatically assigns Serial Number (ID)


🔹 View All Records

Displays all added entries in a clean tabular format:

Serial No

Member Name

Item Name

Price

Quantity

Total



🔹 Edit Existing Records

Select the record by serial number

Delete the old entry and replace it with updated user-entered data


🔹 Delete Records

Remove any entry by its serial number

Updates the list after deletion


🔹 In-Memory List Management

Uses structures and dynamic lists

Data stored and updated in runtime

No file handling for simplicity (can be added later)



---

📚 Technologies Used

C Programming Language

Structures

Dynamic data management (arrays / linked list depending on implementation)

Menu-driven approach



---

🎯 Learning Outcomes

This project is useful for beginners to understand:

Structure usage in C

List/record management

Menu-based programming

CRUD operations (Create, Read, Update, Delete)

User input handling



---

🚀 How to Run

gcc shopping_mall.c -o shopping
./shopping


---

📌 Future Enhancements

Add file handling to save records permanently

Add billing receipts

Add GST and discount calculation

Convert to a GUI-based application
