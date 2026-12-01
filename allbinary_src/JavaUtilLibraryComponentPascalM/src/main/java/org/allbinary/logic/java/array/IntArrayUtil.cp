(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.array*)

(*jclass IntArrayUtil extends Object*)
TYPE
  IntArrayUtil* = POINTER TO IntArrayUtilDesc;
  IntArrayUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  IntArrayUtil__sinit: BOOLEAN;
PROCEDURE IntArrayUtil__clinit*();
BEGIN
    IF IntArrayUtil__sinit THEN RETURN END;
    IntArrayUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IntArrayUtil__clinit;
PROCEDURE IntArrayUtil__initFields*(this: IntArrayUtil);
BEGIN
END IntArrayUtil__initFields;
PROCEDURE IntArrayUtil__init_0__p*(this: IntArrayUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IntArrayUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END IntArrayUtil__init_0__p;
PROCEDURE IntArrayUtil__new_0__p*(): Object;
  VAR this: IntArrayUtil;
BEGIN
    IntArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IntArrayUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IntArrayUtil__new_0__p;
PROCEDURE IntArrayUtil__s_toString_1__pAI*(l_array: JIntArray): Object;
  VAR
    l_stringBuffer: Object;
    l_index: INTEGER;
BEGIN
    IntArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_array)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_array.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < jr_alen(l_array)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(", "));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END IntArrayUtil__s_toString_1__pAI;
PROCEDURE IntArrayUtil__s_toString_1__pAI2*(l_array: JObjArray): Object;
  VAR
    l_stringBuffer: Object;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
    IntArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_array)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("{"));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := 0;
        WHILE (l_index2 < jr_alen(jr_toIntArray(l_array.a[l_index]))) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                jm_appendint_1__hU__cStringMaker(l_stringBuffer, jr_l2i(l_array.a[l_index](JIntArray).a[l_index2]));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index2 < (jr_alen(jr_toIntArray(l_array.a[l_index])) - 1)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(", "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("}"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < (jr_alen(l_array) - 1)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx(", \n"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END IntArrayUtil__s_toString_1__pAI2;
PROCEDURE IntArrayUtil__s_toString_1__pAI3*(l_array: JObjArray): Object;
  VAR
    l_stringBuffer: Object;
    l_index3: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
    IntArrayUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < jr_alen(l_array)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("{"));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := 0;
        WHILE (l_index2 < jr_alen(jr_toObjArray(l_array.a[l_index]))) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("{"));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index3 := 0;
        WHILE (l_index3 < jr_alen(jr_toIntArray(l_array.a[l_index](JObjArray).a[l_index2]))) DO
            IF jr_exc # NIL THEN RETURN NIL END;
                    jm_appendint_1__hU__cStringMaker(l_stringBuffer, jr_l2i(l_array.a[l_index](JObjArray).a[l_index2](JIntArray).a[l_index3]));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF (l_index3 < (jr_alen(jr_toIntArray(l_array.a[l_index](JObjArray).a[l_index2])) - 1)) THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(", "));
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
            l_index3 := l_index3 + 1;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("}"));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (l_index2 < (jr_alen(jr_toObjArray(l_array.a[l_index])) - 1)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(", "));
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("}"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index < (jr_alen(l_array) - 1)) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx(", \n"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END IntArrayUtil__s_toString_1__pAI3;

