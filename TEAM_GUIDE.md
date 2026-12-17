# Member 2 and Member 3 guide / Member 2 ও Member 3-এর নির্দেশিকা

Read the English or বাংলা instructions for your role. Keep changes in your assigned source file and coordinate before changing shared interfaces.

## Build and run / কম্পাইল ও চালানো

In Windows PowerShell with GCC:

```powershell
gcc -std=c11 -Wall -Wextra -pedantic main.c menu.c order.c billing.c -o restaurant.exe
.\restaurant.exe
```

Linux/macOS: use the same compile command and run `./restaurant`.

## Member 2 — Ordering (`order.c`)

### English: task and checks

Implement `placeOrder()` in `order.c`; the main menu already calls it. Read `restaurant.h` first: it defines `FoodItem`, `OrderItem`, `MAX_ORDER`, and the available function declarations.

- Accept one or more menu items by ID and quantity. Provide a clear finish/cancel action; agree on its exact input with the team.
- Reject unknown IDs, non-numeric input, zero/negative quantities, and quantities above available stock. If the same item is entered more than once, check the cumulative quantity against stock. Keep within `MAX_ORDER`.
- Do not change inventory for invalid or cancelled orders. When an order is accepted, update stock and fill each `OrderItem` field (`id`, `name`, `qty`, `unitPrice`, `subtotal`) correctly.
- Coordinate with Member 3 about customer name/phone and passing the finished order to receipt functions. Call agreed billing functions; do not duplicate their calculations.
- Keep your code in `order.c`. Do not change `main.c`, `menu.c`, `billing.c`, or `restaurant.h` without team agreement.

Test a valid single-item order, multiple items, unknown ID, letters instead of a number, zero, negative quantity, insufficient stock, repeated item IDs, and cancel/finish behavior. Use menu option `4` before and after to confirm failed/cancelled orders do not change stock and accepted orders reduce it correctly. Build the whole program and fix warnings.

### বাংলা: কাজ ও পরীক্ষা

`order.c`-তে `placeOrder()` তৈরি করুন; মূল মেনু থেকে এই ফাংশনটি আগেই ডাকা হয়। আগে `restaurant.h` পড়ুন—এখানে `FoodItem`, `OrderItem`, `MAX_ORDER` এবং প্রয়োজনীয় ফাংশনের ঘোষণা আছে।

- আইডি ও পরিমাণ দিয়ে এক বা একাধিক খাবার অর্ডার করার ব্যবস্থা রাখুন। অর্ডার শেষ/বাতিল করার স্পষ্ট উপায় দিন; ঠিক কোন ইনপুট হবে তা দলের সঙ্গে ঠিক করুন।
- ভুল আইডি, সংখ্যার বদলে অক্ষর, শূন্য/ঋণাত্মক পরিমাণ এবং মজুদের চেয়ে বেশি পরিমাণ প্রত্যাখ্যান করুন। একই খাবার একাধিকবার দিলে মোট পরিমাণ মজুদের সঙ্গে মিলিয়ে দেখুন। `MAX_ORDER` সীমা মানুন।
- ভুল বা বাতিল অর্ডারে মজুদ বদলাবেন না। অর্ডার নিশ্চিত হলে মজুদ কমান এবং `OrderItem`-এর `id`, `name`, `qty`, `unitPrice`, `subtotal` পূরণ করুন।
- ক্রেতার নাম/ফোন এবং রসিদ ফাংশনে অর্ডার পাঠানোর বিষয়ে Member 3-এর সঙ্গে সমন্বয় করুন। সম্মত বিলিং ফাংশন ডাকুন; একই হিসাব আবার লিখবেন না।
- নিজের কোড `order.c`-তে রাখুন। দলের সম্মতি ছাড়া `main.c`, `menu.c`, `billing.c` বা `restaurant.h` বদলাবেন না।

এক খাবারের সঠিক অর্ডার, একাধিক খাবার, ভুল আইডি, সংখ্যার বদলে অক্ষর, শূন্য, ঋণাত্মক পরিমাণ, অপর্যাপ্ত মজুদ, একই আইডি বারবার এবং বাতিল/শেষ করার ধাপ পরীক্ষা করুন। অর্ডারের আগে-পরে মেনু বিকল্প `4` দিয়ে মজুদ দেখুন। ব্যর্থ/বাতিল অর্ডারে মজুদ অপরিবর্তিত এবং সঠিক অর্ডারে ঠিক পরিমাণ কমেছে কি না যাচাই করুন। পুরো প্রোগ্রাম কম্পাইল করে সতর্কতা ঠিক করুন।

**Branch:** [member2-order-module](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/tree/member2-order-module) · [Create PR into `main` after pushing a commit](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/compare/main...member2-order-module?expand=1)

## Member 3 — Billing and receipts (`billing.c`)

### English: task and checks

Own the billing/receipt functions declared in `restaurant.h`: `isMember()`, `calculateDiscount()`, `calculateVAT()`, `generateReceipt()`, and `saveReceiptToFile()`. The first three have initial implementations; review and test them before changing them.

Current sample rules in the code: listed sample phone values receive 5% member discount; subtotal greater than 1000 receives 10% large-order discount; VAT is 5% of the amount after discounts. Confirm the rules with the team if the assignment says otherwise. These phone values are test data, not real customer data.

Complete receipt generation and file saving. Show customer name/phone, each item's name, quantity, unit price, line subtotal, subtotal, discounts, VAT, and final total. Use the existing function signatures and coordinate with Member 2 on order/customer data. Report file open/write failures clearly. Keep your implementation in `billing.c`; do not change other modules or `restaurant.h` without team agreement.

Test listed and unlisted sample phone values, subtotal 1000 and above 1000, VAT after discounts, receipts with one and multiple items, and saved-file contents. Verify save failures are reported. Build and run the whole program; fix warnings.

### বাংলা: কাজ ও পরীক্ষা

`restaurant.h`-এ ঘোষিত বিল/রসিদের ফাংশনগুলো আপনার দায়িত্ব: `isMember()`, `calculateDiscount()`, `calculateVAT()`, `generateReceipt()`, এবং `saveReceiptToFile()`। প্রথম তিনটির প্রাথমিক কোড আছে—বদলানোর আগে পড়ে পরীক্ষা করুন।

কোডের বর্তমান নমুনা নিয়ম: তালিকাভুক্ত নমুনা ফোনে ৫% সদস্য ছাড়; উপমোট ১০০০-এর বেশি হলে ১০% বড়-অর্ডার ছাড়; ছাড়ের পরের টাকার ওপর ৫% VAT। অ্যাসাইনমেন্টে অন্য নিয়ম থাকলে দলের সঙ্গে নিশ্চিত করুন। ফোনগুলো পরীক্ষার নমুনা, প্রকৃত ক্রেতার তথ্য নয়।

রসিদ তৈরি ও ফাইলে সংরক্ষণের কাজ শেষ করুন। রসিদে ক্রেতার নাম/ফোন, প্রতিটি খাবারের নাম, পরিমাণ, একক দাম, লাইনের উপমোট, মোট উপমোট, ছাড়, VAT এবং সর্বশেষ মোট দেখান। বিদ্যমান ফাংশন স্বাক্ষর ব্যবহার করে অর্ডার/ক্রেতার তথ্যের জন্য Member 2-এর সঙ্গে সমন্বয় করুন। ফাইল খোলা/লেখার ত্রুটি স্পষ্টভাবে জানান। কোড `billing.c`-তে রাখুন; দলের সম্মতি ছাড়া অন্য মডিউল বা `restaurant.h` বদলাবেন না।

তালিকাভুক্ত ও তালিকার বাইরের নমুনা ফোন, ১০০০ ও ১০০০-এর বেশি উপমোট, ছাড়ের পর VAT, এক/একাধিক খাবারের রসিদ, এবং সংরক্ষিত ফাইলের বিষয়বস্তু পরীক্ষা করুন। সংরক্ষণ ব্যর্থ হলে ত্রুটি দেখায় কি না যাচাই করুন। পুরো প্রোগ্রাম কম্পাইল/চালিয়ে সতর্কতা ঠিক করুন।

**Branch:** [member3-billing-receipt](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/tree/member3-billing-receipt) · [Create PR into `main` after pushing a commit](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/compare/main...member3-billing-receipt?expand=1)

## Git and pull request workflow / Git ও PR-এর ধাপ

### English

1. Clone the repository and fetch branches:
   ```powershell
   git clone https://github.com/abdullahmusa7252-cpu/restaurant-billing-system.git
   cd restaurant-billing-system
   git fetch origin
   ```
2. Switch to your existing branch, then bring in latest shared code. Member 2 uses `member2-order-module`; Member 3 substitutes `member3-billing-receipt`:
   ```powershell
   git switch member2-order-module
   git pull origin member2-order-module
   git merge origin/main
   ```
   If Git reports a conflict, ask the team rather than discarding anyone's work.
3. Edit your assigned file, build and test. Inspect `git status` and `git diff`.
4. Commit and push. Member 2 example:
   ```powershell
   git add order.c
   git commit -m "Implement order placement"
   git push origin member2-order-module
   ```
   Member 3 uses `billing.c` and `member3-billing-receipt`.
5. Open your compare link above. Confirm **base is `main`** and **compare/head is your branch**. Create a PR after pushing a commit; describe what changed and how you tested it.
6. Review **Files changed**, **Commits**, and **Checks**. Keep changes limited to your assigned file, address reviewer feedback, and wait for approval. Do not merge unless the project lead asks.

A pull request asks teammates to review your branch; it does not merge automatically.

### বাংলা

১. রিপোজিটরি ক্লোন করে ব্রাঞ্চের তথ্য নিন:
   ```powershell
   git clone https://github.com/abdullahmusa7252-cpu/restaurant-billing-system.git
   cd restaurant-billing-system
   git fetch origin
   ```
২. নিজের তৈরি ব্রাঞ্চে যান এবং সর্বশেষ `main` যুক্ত করুন। Member 2 `member2-order-module`, Member 3 `member3-billing-receipt` ব্যবহার করবেন:
   ```powershell
   git switch member2-order-module
   git pull origin member2-order-module
   git merge origin/main
   ```
   Git conflict দেখালে কারও কাজ মুছে না দিয়ে দলের সাহায্য নিন।
৩. নির্ধারিত ফাইল সম্পাদনা করে পুরো প্রোগ্রাম কম্পাইল ও পরীক্ষা করুন। `git status` এবং `git diff` দেখুন।
৪. পরিবর্তন commit ও push করুন। Member 2-এর উদাহরণ:
   ```powershell
   git add order.c
   git commit -m "Implement order placement"
   git push origin member2-order-module
   ```
   Member 3 `billing.c` ও `member3-billing-receipt` ব্যবহার করবেন।
৫. উপরের PR লিংক খুলে **base `main`** এবং **compare/head আপনার ব্রাঞ্চ** নিশ্চিত করুন। commit push করার পরে PR খুলুন; কী বদলেছেন ও কীভাবে পরীক্ষা করেছেন লিখুন।
৬. **Files changed**, **Commits**, **Checks** দেখুন। শুধু নিজের নির্ধারিত ফাইলের পরিবর্তন রাখুন, রিভিউয়ের পরামর্শ ঠিক করুন, অনুমোদনের জন্য অপেক্ষা করুন। প্রকল্প-নেতা না বললে merge করবেন না।

Pull request হলো দলের রিভিউয়ের অনুরোধ; এটি নিজে থেকে merge হয় না.

## Invitation/access note / আমন্ত্রণ ও প্রবেশের নোট

If a teammate cannot open the repository or push, first confirm they signed in with the invited GitHub account and clicked **Accept invitation**. The repository owner can check **Settings → Collaborators** for pending invitations and resend if needed. If the invite was declined, expired, or is missing, ask the owner to send a new one. This session cannot see pending invitations, so the owner must verify the live invitation status.

কোনো সদস্য রিপোজিটরি খুলতে বা push করতে না পারলে, আমন্ত্রণ পাওয়া GitHub অ্যাকাউন্টে সাইন ইন করে **Accept invitation** চাপা হয়েছে কি না দেখুন। রিপোজিটরির মালিক **Settings → Collaborators**-এ Pending আমন্ত্রণ দেখে আবার পাঠাতে পারেন। আমন্ত্রণ Decline/Expire হলে বা না পেলে নতুন আমন্ত্রণ চাইতে হবে। এই সেশন Pending আমন্ত্রণ দেখতে পারে না; মালিককে সরাসরি GitHub-এ অবস্থা যাচাই করতে হবে।