(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.string*)

(*jclass StringMaker extends Object*)
TYPE
  StringMaker* = POINTER TO StringMakerDesc;
  StringMakerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_charArray*: JIntArray;
    f_currentLength*: INTEGER;
  END;
VAR
  StringMaker__sinit: BOOLEAN;
PROCEDURE StringMaker__clinit*();
BEGIN
    IF StringMaker__sinit THEN RETURN END;
    StringMaker__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StringMaker__clinit;
PROCEDURE StringMaker__initFields*(this: StringMaker);
BEGIN
END StringMaker__initFields;
PROCEDURE StringMaker__init_0__p*(this: StringMaker);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StringMaker__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_charArray := jr_newIntArray(20);
        IF jr_exc # NIL THEN RETURN END;
END StringMaker__init_0__p;
PROCEDURE StringMaker__new_0__p*(): Object;
  VAR this: StringMaker;
BEGIN
    StringMaker__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StringMaker__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StringMaker__new_0__p;
PROCEDURE (VAR this: StringMakerDesc) m_append_1__pT_rO*(l_string: Object): Object, EXTENSIBLE;
  VAR
    l_stringLength: INTEGER;
BEGIN
        l_stringLength := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN NIL END;
        StringMaker__u_ensureCapacity_1__hI(this.jself, (this.f_currentLength + l_stringLength));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_getChars_4__hIIACI__cString(l_string, 0, l_stringLength, this.f_charArray, this.f_currentLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_currentLength := (this.f_currentLength + l_stringLength);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_append_1__pT_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendchar_1__pC_rO*(l_c: INTEGER): Object, EXTENSIBLE;
BEGIN
        StringMaker__u_ensureCapacity_1__hI(this.jself, (this.f_currentLength + 1));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_charArray.a[jr_postincI(this.f_currentLength)] := l_c;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_appendchar_1__pC_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendCharArray_3__pACII_rO*(l_charArray: JIntArray; l_start: INTEGER; l_end: INTEGER): Object, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        StringMaker__u_ensureCapacity_1__hI(this.jself, (this.f_currentLength + ((l_end - l_start))));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := l_start;
        WHILE (l_index < l_end) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := l_charArray.a[l_index];
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_appendCharArray_3__pACII_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendbyte_1__pI_rO*(l_b: INTEGER): Object, EXTENSIBLE;
BEGIN
        StringMaker__u_append_1__hT(this.jself, Integer__s_toString_1__hI(l_b));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_appendbyte_1__pI_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendshort_1__pI_rO*(l_b_j1: INTEGER): Object, EXTENSIBLE;
BEGIN
        StringMaker__u_append_1__hT(this.jself, Integer__s_toString_1__hI(l_b_j1));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_appendshort_1__pI_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendint_1__pI_rO*(l_i: INTEGER): Object, EXTENSIBLE;
BEGIN
        StringMaker__u_append_1__hT(this.jself, Integer__s_toString_1__hI(l_i));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_appendint_1__pI_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendlong_1__pJ_rO*(l_l: LONGINT): Object, EXTENSIBLE;
BEGIN
        StringMaker__u_append_1__hT(this.jself, Long__s_toString_1__hJ(l_l));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_appendlong_1__pJ_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendfloat_1__pF_rO*(l_f: SHORTREAL): Object, EXTENSIBLE;
BEGIN
        StringMaker__u_append_1__hT(this.jself, Float__s_toString_1__hF(l_f));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_appendfloat_1__pF_rO;
PROCEDURE (VAR this: StringMakerDesc) m_appendboolean_1__pZ_rO*(l_bool: BOOLEAN): Object, EXTENSIBLE;
BEGIN
        IF l_bool THEN
            StringMaker__u_ensureCapacity_1__hI(this.jself, (this.f_currentLength + 4));
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 116;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 114;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 117;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 101;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            StringMaker__u_ensureCapacity_1__hI(this.jself, (this.f_currentLength + 5));
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 102;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 97;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 108;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 115;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_charArray.a[jr_postincI(this.f_currentLength)] := 101;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        RETURN this.jself;
    RETURN NIL;
END m_appendboolean_1__pZ_rO;
PROCEDURE (VAR this: StringMakerDesc) m_ensureCapacity_1__pI_rV*(l_minSize: INTEGER), EXTENSIBLE;
  VAR
    l_oldCapacity: INTEGER;
    l_newCapacity: INTEGER;
    l_copy: JIntArray;
    l_min: INTEGER;
BEGIN
        l_oldCapacity := jr_alen(this.f_charArray);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_minSize > l_oldCapacity) THEN
            l_newCapacity := (l_oldCapacity * 3);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_newCapacity < l_minSize) THEN
                l_newCapacity := l_minSize;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_copy := jr_newIntArray(l_newCapacity);
            IF jr_exc # NIL THEN RETURN END;
            l_min := StringMaker__u_min_2__hII(this.jself, jr_alen(this.f_charArray), l_newCapacity);
            IF jr_exc # NIL THEN RETURN END;
            System__s_arraycopy_5__hACIACII(this.f_charArray, 0, l_copy, 0, l_min);
            IF jr_exc # NIL THEN RETURN END;
            this.f_charArray := l_copy;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_ensureCapacity_1__pI_rV;
PROCEDURE (VAR this: StringMakerDesc) m_min_2__pII_rI*(l_value: INTEGER; l_value2: INTEGER): INTEGER, EXTENSIBLE;
  PROCEDURE jif_N70281(): INTEGER;
  BEGIN
    IF ((l_value <= l_value2)) THEN RETURN l_value ELSE RETURN l_value2 END;
  END jif_N70281;
BEGIN
        RETURN jif_N70281();
    RETURN 0;
END m_min_2__pII_rI;
PROCEDURE (VAR this: StringMakerDesc) m_delete_2__pII_rO*(l_start: INTEGER; l_end: INTEGER): Object, EXTENSIBLE;
BEGIN
        this.f_currentLength := (this.f_currentLength - ((l_end - l_start)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.jself;
    RETURN NIL;
END m_delete_2__pII_rO;
PROCEDURE (VAR this: StringMakerDesc) m_length_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_currentLength;
    RETURN 0;
END m_length_0__p_rI;
PROCEDURE (VAR this: StringMakerDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN String__new_3__hACII(this.f_charArray, 0, this.f_currentLength);
    RETURN NIL;
END m_toString_0__p_rT;

