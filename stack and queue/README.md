# Browser Back and Forward Navigation Using Stack

## 1. Problem Statement
Develop a C program to implement browser back and forward navigation using Stack data structures. The system should maintain the browsing history and allow users to move to previously visited and forward webpages.

## 2. Objective
- To implement Stack data structure using C.
- To manage browser navigation history.
- To perform back and forward operations efficiently.
- To understand the real-time application of Stack.

## 3. Data Structure Used
Two stacks are used:
1. Back Stack – Stores previously visited webpages.
2. Forward Stack – Stores webpages visited after moving backward.

## 4. Main Operations
- Visit Page
- Go Back
- Go Forward
- Display Current Page
- Maintain Browsing History

## 5. Working Principle
When a user visits a new webpage, the current page is pushed into the Back Stack. When the user clicks Back, the current page moves to the Forward Stack. When the user clicks Forward, the page is restored from the Forward Stack.

## 6. Functions Used
- push()
- pop()
- visitPage()
- goBack()
- goForward()
- displayPage()

## 7. Real-Time Application
This concept is used in web browsers such as Google Chrome, Mozilla Firefox and Microsoft Edge to manage browsing history and navigation.

## 8. Conclusion
This project demonstrates how Stack data structures are used in browser navigation. It provides an efficient way to perform back and forward operations and understand the practical application of Stack.
