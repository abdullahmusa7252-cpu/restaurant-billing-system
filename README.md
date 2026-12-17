# Restaurant Ordering and Billing System

SWE 103 team project in C. This guide explains the responsibilities and GitHub workflow for Members 2 and 3. Read the English or বাংলা section for your role.

**Repository:** [restaurant-billing-system](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system)  
**Current shared code:** [main branch](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/tree/main)  
**Build (Windows PowerShell with GCC):**

```powershell
gcc -std=c11 -Wall -Wextra -pedantic main.c menu.c order.c billing.c -o restaurant.exe
.\restaurant.exe
```

On Linux/macOS, compile with the same `gcc` command and run `./restaurant` instead.

## Member 2 — Ordering (`order.c`)

### English: Your task

Implement `placeOrder()` in `order.c`. The main menu already calls this function. Read `restaurant.h` first: it defines `FoodItem`, `OrderItem`, `MAX_ORDER`, and the functions you can use.

Your ordering flow should:

1. Let a customer select menu items by ID and enter quantities; support multiple items in one order and provide a clear way to finish or cancel. Agree on the exact finish/cancel input with the team.
2. Reject unknown item IDs, non-numeric input, zero or negative quantities, and quantities greater than stock.
3. Check cumulative quantities against stock if the same item is selected more than once. Keep the order within `MAX_ORDER`.
4. Do not change inventory for an invalid or cancelled order. Once the order is accepted, update stock and fill each `OrderItem` field (`id`, `name`, `qty`, `unitPrice`, `subtotal`) correctly.
5. Coordinate with Member 3 about customer name/phone and how the completed order is passed to the receipt functions. Call their billing/receipt functions where agreed; do not duplicate their calculations.

Keep your implementation in `order.c`. Do not edit `main.c`, `menu.c`, `billing.c`, or shared declarations in `restaurant.h` without discussing it with the team first.

### English: Test checklist

- From the main menu choose option `3` and place a valid one-item order.
- Place an order with multiple items; check each line's quantity and subtotal.
- Try an unknown ID, letters instead of a number, zero, a negative quantity, and a quantity greater than available stock.
- Check inventory with option `4` before and after: failed/cancelled orders should not change stock; accepted orders should reduce it by the ordered amount.
- Try selecting the same item more than once and verify the combined requested quantity cannot exceed stock.
- Build the entire program using the command above. Fix compiler warnings before opening a PR.

### বাংলা: আপনার কাজ

`order.c` ফাইলে `placeOrder()` ফাংশনটি তৈরি করুন। মূল মেনু থেকে এই ফাংশনটি আগেই ডাকা হয়। আগে `restaurant.h` পড়ুন—এখানে `FoodItem`, `OrderItem`, `MAX_ORDER` এবং প্রয়োজনীয় ফাংশনের ঘোষণা আছে।

আপনার অর্ডার প্রক্রিয়ায়:

1. মেনু আইডি দিয়ে খাবার বাছাই ও পরিমাণ দেওয়ার ব্যবস্থা রাখুন। একটি অর্ডারে একাধিক খাবার রাখা যাবে এবং অর্ডার শেষ বা বাতিল করার পরিষ্কার উপায় দিন। শেষ/বাতিল করার নির্দিষ্ট ইনপুটটি দলের সঙ্গে ঠিক করুন।
2. ভুল আইডি, সংখ্যার বদলে লেখা, শূন্য বা ঋণাত্মক পরিমাণ, এবং মজুদের চেয়ে বেশি পরিমাণ প্রত্যাখ্যান করুন।
3. একই খাবার একাধিকবার বাছাই হলে সব পরিমাণ যোগ করে মজুদের সঙ্গে মিলিয়ে দেখুন। অর্ডার `MAX_ORDER` সীমার মধ্যে রাখুন।
4. ভুল বা বাতিল অর্ডারে মজুদ পরিবর্তন করবেন না। অর্ডার নিশ্চিত হলে মজুদ কমান এবং প্রতিটি `OrderItem`-এর `id`, `name`, `qty`, `unitPrice`, `subtotal` সঠিকভাবে পূরণ করুন।
5. ক্রেতার নাম/ফোন এবং রসিদ ফাংশনে অর্ডার পাঠানোর পদ্ধতি Member 3-এর সঙ্গে ঠিক করুন। সম্মত হলে তাদের বিলিং/রসিদ ফাংশন ডাকুন; একই হিসাব আবার লিখবেন না।

আপনার কোড `order.c`-তে রাখুন। দলের সঙ্গে আগে আলোচনা না করে `main.c`, `menu.c`, `billing.c` বা `restaurant.h` পরিবর্তন করবেন না।

### বাংলা: পরীক্ষার তালিকা

- মূল মেনুতে `3` বেছে একটি সঠিক অর্ডার দিন।
- একাধিক খাবারের অর্ডার দিয়ে প্রতিটি লাইনের পরিমাণ ও উপমোট দেখুন।
- ভুল আইডি, সংখ্যার বদলে অক্ষর, শূন্য, ঋণাত্মক পরিমাণ এবং মজুদের চেয়ে বেশি পরিমাণ পরীক্ষা করুন।
- `4` দিয়ে অর্ডারের আগে ও পরে মজুদ দেখুন: ব্যর্থ/বাতিল অর্ডারে মজুদ বদলাবে না; নিশ্চিত অর্ডারে সঠিক পরিমাণ কমবে।
- একই খাবার একাধিকবার বেছে নিয়ে মোট পরিমাণ মজুদের বেশি হতে না পারে তা পরীক্ষা করুন।
- উপরের কমান্ডে পুরো প্রোগ্রাম কম্পাইল করুন। PR খোলার আগে সব কম্পাইলার সতর্কতা ঠিক করুন।

**Branch:** [member2-order-module](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/tree/member2-order-module)  
**Open Member 2 PR (after pushing a commit):** [Compare with `main`](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/compare/main...member2-order-module?expand=1)

## Member 3 — Billing and receipts (`billing.c`)

### English: Your task

Own the billing and receipt functions in `billing.c`, as declared in `restaurant.h`:

- `isMember()`
- `calculateDiscount()`
- `calculateVAT()`
- `generateReceipt()`
- `saveReceiptToFile()`

The first three functions already have initial implementations; review and test them rather than replacing them blindly. Current sample rules are: listed member phone values receive 5% off; subtotal greater than 1000 receives a 10% large-order discount; VAT is 5% of the amount after discounts. Confirm these rules with the team if the assignment specifies something different. The phone values in the source are sample data, not real customer data.

Finish receipt generation and file saving. The printed and saved receipt should clearly show customer name/phone, each ordered item's name, quantity, unit price and line subtotal, subtotal, each discount, VAT, and final total. Use the existing function signatures; coordinate with Member 2 on how the order and customer details are supplied. Report file-open/write failures clearly rather than pretending the receipt was saved.

Keep your implementation in `billing.c`. Do not change `order.c`, `main.c`, `menu.c`, or `restaurant.h` without discussing it with the team.

### English: Test checklist

- Test a listed sample member phone and an unlisted phone; verify the member discount is respectively applied and not applied.
- Test subtotal 1000 and a subtotal above 1000 to check the large-order threshold.
- Check the VAT calculation uses the amount after discounts.
- Generate a receipt for one item and multiple items; verify all line details and totals are correct.
- Save a receipt and open the resulting file to confirm its contents. Check that a file error is reported if saving fails.
- Build and run the entire program. Fix compiler warnings before opening a PR.

### বাংলা: আপনার কাজ

`restaurant.h`-এ ঘোষিত বিল ও রসিদের ফাংশনগুলো `billing.c`-তে Member 3-এর দায়িত্ব:

- `isMember()`
- `calculateDiscount()`
- `calculateVAT()`
- `generateReceipt()`
- `saveReceiptToFile()`

প্রথম তিনটি ফাংশনের প্রাথমিক বাস্তবায়ন ইতিমধ্যে আছে—না বুঝে বদলে না দিয়ে আগে পড়ুন ও পরীক্ষা করুন। বর্তমান নমুনা নিয়ম: তালিকাভুক্ত সদস্য-ফোনে ৫% ছাড়; উপমোট ১০০০-এর বেশি হলে ১০% বড়-অর্ডার ছাড়; ছাড়ের পরের টাকার ওপর ৫% VAT। অ্যাসাইনমেন্টে অন্য নিয়ম থাকলে দলকে জিজ্ঞেস করে নিশ্চিত করুন। সোর্সে থাকা ফোন নম্বরগুলো পরীক্ষার নমুনা, প্রকৃত ক্রেতার তথ্য নয়।

রসিদ তৈরি ও ফাইলে সংরক্ষণের ফাংশন শেষ করুন। প্রিন্ট ও সংরক্ষিত রসিদে ক্রেতার নাম/ফোন, প্রতিটি খাবারের নাম, পরিমাণ, একক দাম ও লাইনের উপমোট, মোট উপমোট, প্রতিটি ছাড়, VAT এবং সর্বশেষ মোট টাকা স্পষ্টভাবে দেখান। বিদ্যমান ফাংশন স্বাক্ষর ব্যবহার করুন এবং অর্ডার/ক্রেতার তথ্য কীভাবে পাঠানো হবে তা Member 2-এর সঙ্গে ঠিক করুন। ফাইল খোলা বা লেখায় সমস্যা হলে তা স্পষ্টভাবে জানান; সংরক্ষণ হয়েছে বলে ভুল বার্তা দেবেন না।

আপনার কোড `billing.c`-তে রাখুন। দলের সঙ্গে আগে আলোচনা না করে `order.c`, `main.c`, `menu.c` বা `restaurant.h` পরিবর্তন করবেন না।

### বাংলা: পরীক্ষার তালিকা

- তালিকাভুক্ত নমুনা সদস্য-ফোন ও তালিকায় নেই এমন ফোন পরীক্ষা করুন; সদস্য ছাড় যথাক্রমে প্রয়োগ ও প্রয়োগ না হওয়া যাচাই করুন।
- ১০০০ উপমোট এবং ১০০০-এর বেশি উপমোট দিয়ে বড়-অর্ডারের সীমা পরীক্ষা করুন।
- VAT ছাড়ের পরের টাকার ওপর হিসাব হচ্ছে কি না দেখুন।
- এক ও একাধিক খাবারের রসিদ তৈরি করে সব তথ্য এবং মোট হিসাব যাচাই করুন।
- রসিদ সংরক্ষণ করে ফাইল খুলে দেখুন। সংরক্ষণ ব্যর্থ হলে ত্রুটির বার্তা আসে কি না পরীক্ষা করুন।
- পুরো প্রোগ্রাম কম্পাইল ও চালান। PR খোলার আগে সব কম্পাইলার সতর্কতা ঠিক করুন।

**Branch:** [member3-billing-receipt](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/tree/member3-billing-receipt)  
**Open Member 3 PR (after pushing a commit):** [Compare with `main`](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/compare/main...member3-billing-receipt?expand=1)

## Git and pull request workflow / Git ও PR-এর ধাপ

### English

1. Clone the repository, then fetch the latest branches:
   ```powershell
   git clone https://github.com/abdullahmusa7252-cpu/restaurant-billing-system.git
   cd restaurant-billing-system
   git fetch origin
   ```
2. Switch to your assigned branch and bring in the latest `main`:
   ```powershell
   git switch member2-order-module
   git pull origin member2-order-module
   git merge origin/main
   ```
   Member 3 should replace the branch name with `member3-billing-receipt`. If Git reports a conflict, stop and ask the team for help rather than discarding another person's work.
3. Edit only your assigned file, build and test, then inspect your changes:
   ```powershell
   git status
   git diff
   ```
4. Commit and push your branch:
   ```powershell
   git add order.c
   git commit -m "Implement order placement"
   git push origin member2-order-module
   ```
   Member 3 should use `billing.c`, a billing-related commit message, and `member3-billing-receipt` in the push command.
5. Open the linked compare page. Confirm **base: `main`** and **compare/head: your assigned branch**. Create the PR only after your branch has a commit; enter a descriptive title and explain what you changed and how you tested it.
6. On the PR, review **Files changed**, **Commits**, and **Checks**. Ensure only your intended file changed, address review feedback with another commit and push, and wait for approval. Do not merge unless the project lead asks you to.

A pull request asks teammates to review your branch and merge it into `main`; opening one does not merge it automatically.

### বাংলা

১. রিপোজিটরি ক্লোন করে নতুন ব্রাঞ্চের তথ্য নিন:
   ```powershell
   git clone https://github.com/abdullahmusa7252-cpu/restaurant-billing-system.git
   cd restaurant-billing-system
   git fetch origin
   ```
২. নিজের নির্ধারিত ব্রাঞ্চে যান এবং `main`-এর সর্বশেষ পরিবর্তন যুক্ত করুন:
   ```powershell
   git switch member2-order-module
   git pull origin member2-order-module
   git merge origin/main
   ```
   Member 3-এর ক্ষেত্রে ব্রাঞ্চের নাম হবে `member3-billing-receipt`। Git conflict দেখালে অন্যের কাজ মুছে না দিয়ে দলের সাহায্য নিন।
৩. শুধু নিজের নির্ধারিত ফাইল সম্পাদনা করুন, পুরো প্রোগ্রাম কম্পাইল ও পরীক্ষা করুন, তারপর পরিবর্তন দেখুন:
   ```powershell
   git status
   git diff
   ```
৪. পরিবর্তন commit ও push করুন:
   ```powershell
   git add order.c
   git commit -m "Implement order placement"
   git push origin member2-order-module
   ```
   Member 3 `order.c`-এর বদলে `billing.c`, বিলিং-সম্পর্কিত commit message এবং `member3-billing-receipt` ব্রাঞ্চ ব্যবহার করবেন।
৫. উপরের নিজের PR লিংক খুলুন। **base: `main`** এবং **compare/head: আপনার ব্রাঞ্চ** আছে কি না দেখুন। ব্রাঞ্চে commit push হওয়ার পরেই PR খুলুন। পরিষ্কার শিরোনাম লিখুন এবং কী বদলেছেন ও কীভাবে পরীক্ষা করেছেন তা জানান।
৬. PR-এর **Files changed**, **Commits**, এবং **Checks** দেখুন। শুধু আপনার নির্দিষ্ট ফাইল বদলেছে কি না যাচাই করুন। রিভিউয়ের পরামর্শ এলে ঠিক করে আবার commit ও push করুন; অনুমোদনের জন্য অপেক্ষা করুন। প্রকল্প-নেতা না বললে নিজে merge করবেন না।

Pull request হলো আপনার ব্রাঞ্চ পর্যালোচনা করে `main`-এ যুক্ত করার অনুরোধ; PR খুললেই কোড স্বয়ংক্রিয়ভাবে merge হয় না।
