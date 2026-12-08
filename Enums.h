
/* Abdulrahman Ahmed Mohamed Ramzy
    20256095
    Mostafa Gamal Attia El-Ashkar
    20255034
    Ziad Ahmed Reda
    20256077
    Youssef Hassan El-Maghraby
    20256050
    Abdallah Aly Ahmed Yassin
    20257008 */
    
    /*File:Enums.h
      Class:Enums */

#ifndef ENUMS_H
#define ENUMS_H
#include <string>
using namespace std;

// ==================== ENUM CLASSES (from the class diagram) ====================

enum class MemberType {
    STUDENT,
    FACULTY
};

enum class BorrowingStatus {
    ACTIVE,
    RETURNED
};

enum class BookCategory {
    SCIENCE,
    TECHNOLOGY,
    LITERATURE,
    HISTORY
};

enum class BookFormat {
    PRINTED,
    REFERENCE
};

// ==================== HELPERS: enum -> string ====================

inline std::string toString(MemberType t) {
    switch (t) {
        case MemberType::STUDENT: return "STUDENT";
        case MemberType::FACULTY: return "FACULTY";
    }
    return "UNKNOWN";
}

inline std::string toString(BorrowingStatus s) {
    switch (s) {
        case BorrowingStatus::ACTIVE:   return "ACTIVE";
        case BorrowingStatus::RETURNED: return "RETURNED";
    }
    return "UNKNOWN";
}

inline std::string toString(BookCategory c) {
    switch (c) {
        case BookCategory::SCIENCE:    return "SCIENCE";
        case BookCategory::TECHNOLOGY: return "TECHNOLOGY";
        case BookCategory::LITERATURE: return "LITERATURE";
        case BookCategory::HISTORY:    return "HISTORY";
    }
    return "UNKNOWN";
}

inline std::string toString(BookFormat f) {
    switch (f) {
        case BookFormat::PRINTED:   return "PRINTED";
        case BookFormat::REFERENCE: return "REFERENCE";
    }
    return "UNKNOWN";
}

#endif // ENUMS_H