# Restaurant Ordering and Billing System

SWE 103 team project in C. The project is split into menu, ordering, and billing modules.

## Start here

Read the detailed bilingual [Member 2 and Member 3 guide](TEAM_GUIDE.md) for role instructions, testing steps, and the pull request workflow.

- **Member 2 — ordering:** implement `placeOrder()` in [`order.c`](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/blob/main/order.c). Work on the [`member2-order-module` branch](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/tree/member2-order-module). [Open a PR into `main` after pushing a commit](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/compare/main...member2-order-module?expand=1).
- **Member 3 — billing and receipts:** complete billing and receipt functions in [`billing.c`](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/blob/main/billing.c). Work on the [`member3-billing-receipt` branch](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/tree/member3-billing-receipt). [Open a PR into `main` after pushing a commit](https://github.com/abdullahmusa7252-cpu/restaurant-billing-system/compare/main...member3-billing-receipt?expand=1).

## Build and run (Windows PowerShell)

```powershell
gcc -std=c11 -Wall -Wextra -pedantic main.c menu.c order.c billing.c -o restaurant.exe
.\restaurant.exe
```

## Repository access help

If you cannot view the repository or push to your branch, make sure you are signed in to GitHub with the invited account and have accepted the repository invitation. Check **Settings → Collaborators** for a pending invitation. If it was declined, expired, or never arrived, ask the repository owner to send or resend the invitation. Do not use another person's account or credentials.

**রিপোজিটরিতে প্রবেশের সমস্যা হলে:** আমন্ত্রণ পাওয়া GitHub অ্যাকাউন্টে সাইন ইন করে রিপোজিটরির আমন্ত্রণটি **Accept** করুন। আমন্ত্রণ Pending থাকলে **Settings → Collaborators**-এ দেখুন। আমন্ত্রণ Decline বা Expire হয়ে গেলে, অথবা না পেলে, রিপোজিটরির মালিককে আবার পাঠাতে বলুন। অন্য কারও অ্যাকাউন্ট বা পাসওয়ার্ড ব্যবহার করবেন না।