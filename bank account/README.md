# bankaccount class


## Data Dictionary

| Attribute      | Data Type | Description                        |
|----------------|---------------|--------------------------------|
| `accountholder`| `std::string` | The Bankkaccount's name.       |
| `accoutNumber` | `std::string` | The Bankkaccount's id.         |
| `balance`      | `double`      | Bankkaccount's total amount.   |

  

## Methods List

| Method Signature             | Return Type   | Description                                         |                         
|------------------------------|---------------|-----------------------------------------------------|
| `Bankaccount()`                                     | (Constructor) | Default constructor.         |
| `Bankaccount(accoutholder, accoutNumber, balance)`  | (Constructor) | Parameterized constructor.   |
| `setname() `                                        | `bool`        | set name of account.         |
| `main()`                                            | `void`        | first list of option.        |
| `getname() const`                                   | `std::string` | Get name.                    |
| `getnumber() const`                                 | `std::string` | Gets id.                     |
| `getbalance()`                                      | `bool`        | get balance.                 |
| `withdraw() `                                       | `bool`        | take away from balance.      |
| `deposit()`                                         | `void`        | add to balance.              |
| `fail()`                                            | `void`        | if they use letter.          |
| `if()`                                              | `void`        | if this happen then do this. |
| `do() `                                             | `bool`        | loop until we can leavev.    |
