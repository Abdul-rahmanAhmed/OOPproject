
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
#include <cctype>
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

// ==================== HELPERS: string -> enum ====================

inline string normalizeEnumText(const string& text) {
    const int textLength = text.size();
    string result;
    for (int i = 0; i < textLength; ++i) {
        if (text[i] == ' ' || text[i] == '\t' || text[i] == '\n' ||
            text[i] == '\r' || text[i] == '\f' || text[i] == '\v') {
            continue;
        }
        const unsigned char character = text[i];
        result += toupper(character);
    }
    return result;
}

inline bool toEnum(const string& text, MemberType& result) {
    const string value = normalizeEnumText(text);
    if (value == "STUDENT" || value == "1") result = MemberType::STUDENT;
    else if (value == "FACULTY" || value == "2") result = MemberType::FACULTY;
    else return false;
    return true;
}

inline bool toEnum(const string& text, BorrowingStatus& result) {
    const string value = normalizeEnumText(text);
    if (value == "ACTIVE" || value == "1") result = BorrowingStatus::ACTIVE;
    else if (value == "RETURNED" || value == "2") result = BorrowingStatus::RETURNED;
    else return false;
    return true;
}

inline bool toEnum(const string& text, BookCategory& result) {
    const string value = normalizeEnumText(text);
    if (value == "SCIENCE" || value == "1") result = BookCategory::SCIENCE;
    else if (value == "TECHNOLOGY" || value == "2") result = BookCategory::TECHNOLOGY;
    else if (value == "LITERATURE" || value == "3") result = BookCategory::LITERATURE;
    else if (value == "HISTORY" || value == "4") result = BookCategory::HISTORY;
    else return false;
    return true;
}

inline bool toEnum(const string& text, BookFormat& result) {
    const string value = normalizeEnumText(text);
    if (value == "PRINTED" || value == "1") result = BookFormat::PRINTED;
    else if (value == "REFERENCE" || value == "2") result = BookFormat::REFERENCE;
    else return false;
    return true;
}

// ==================== HELPERS: enum -> string ====================

inline string toString(MemberType t) {
    switch (t) {
        case MemberType::STUDENT: return "STUDENT";
        case MemberType::FACULTY: return "FACULTY";
    }
    return "UNKNOWN";
}

inline string toString(BorrowingStatus s) {
    switch (s) {
        case BorrowingStatus::ACTIVE:   return "ACTIVE";
        case BorrowingStatus::RETURNED: return "RETURNED";
    }
    return "UNKNOWN";
}

inline string toString(BookCategory c) {
    switch (c) {
        case BookCategory::SCIENCE:    return "SCIENCE";
        case BookCategory::TECHNOLOGY: return "TECHNOLOGY";
        case BookCategory::LITERATURE: return "LITERATURE";
        case BookCategory::HISTORY:    return "HISTORY";
    }
    return "UNKNOWN";
}

inline string toString(BookFormat f) {
    switch (f) {
        case BookFormat::PRINTED:   return "PRINTED";
        case BookFormat::REFERENCE: return "REFERENCE";
    }
    return "UNKNOWN";
}

#endif // ENUMS_H
