(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass PrimitiveLongUtil extends Object*)
TYPE
  PrimitiveLongUtil* = POINTER TO PrimitiveLongUtilDesc;
  PrimitiveLongUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_powerOfTen*: INTEGER;
    f_maxValue*: INTEGER;
    f_maxDigits*: INTEGER;
    f_charArray*: JIntArray;
    f_currentTotalDigits*: INTEGER;
    f_primitiveLongSingleton*: Object;
  END;
VAR
  PrimitiveLongUtil__sinit: BOOLEAN;
PROCEDURE PrimitiveLongUtil__clinit*();
BEGIN
    IF PrimitiveLongUtil__sinit THEN RETURN END;
    PrimitiveLongUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveLongUtil__clinit;
PROCEDURE PrimitiveLongUtil__initFields*(this: PrimitiveLongUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_primitiveLongSingleton := PrimitiveLongSingleton__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveLongUtil__initFields;
PROCEDURE PrimitiveLongUtil__s_createPowerOfTen_1__pI*(l_powerOfTen: INTEGER): Object;
  VAR
    l_primitiveLongUtil: Object;
    l_logUtil: Object;
    l_commonStrings: Object;
BEGIN
    PrimitiveLongUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_primitiveLongUtil := PrimitiveLongUtil__new_2__hIO(l_powerOfTen, jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jr_irem(l_powerOfTen, 10) # 0) THEN
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTO__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_primitiveLongUtil, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), Exception__new_1__hT(jr_str("Max must be power of 10")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_primitiveLongUtil;
    RETURN NIL;
END PrimitiveLongUtil__s_createPowerOfTen_1__pI;
PROCEDURE PrimitiveLongUtil__init_2__pIO*(this: PrimitiveLongUtil; l_powerOfTen: INTEGER; l_unused: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PrimitiveLongUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxDigits := jm_getTotalDigits_1__hI__cMathUtil(MathUtil__s_getInstance_0__h(), l_powerOfTen);
        IF jr_exc # NIL THEN RETURN END;
        this.f_powerOfTen := l_powerOfTen;
        this.f_maxValue := (((l_powerOfTen * 10)) - 1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_charArray := jr_newIntArray(this.f_maxDigits);
        IF jr_exc # NIL THEN RETURN END;
END PrimitiveLongUtil__init_2__pIO;
PROCEDURE PrimitiveLongUtil__new_2__pIO*(l_powerOfTen: INTEGER; l_unused: Object): Object;
  VAR this: PrimitiveLongUtil;
BEGIN
    PrimitiveLongUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PrimitiveLongUtil__init_2__pIO(this, l_powerOfTen, l_unused);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PrimitiveLongUtil__new_2__pIO;
PROCEDURE (VAR this: PrimitiveLongUtilDesc) m_getCharArray_1__pI_rAC*(l_value: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_div: INTEGER;
    l_lastValue: INTEGER;
    l_digit: INTEGER;
BEGIN
        IF (l_value < 10) THEN
            PrimitiveLongUtil__u_setCurrentTotalDigits_1__hI(this.jself, 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_toIntArray(jr_elemObjArray(jgetf_NUMBER_CHAR_ARRAYS__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), l_value));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_value > this.f_maxValue) THEN
            PrimitiveLongUtil__u_setCurrentTotalDigits_1__hI(this.jself, 3);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jgetf_UNK__cPrimitiveLongSingleton(this.f_primitiveLongSingleton);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_div := this.f_powerOfTen;
        l_lastValue := 0;
        WHILE (l_div >= 1) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_digit := jr_idiv(((l_value - l_lastValue)), l_div);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((l_digit >= 0) & (l_digit < 10)) THEN
                IF ((l_digit = 0) & (l_index = 0)) THEN
                ELSE
                    this.f_charArray.a[jr_postincI(l_index)] := jr_elemIntArray(jgetf_NUMBER_CHAR_ARRAY__cPrimitiveLongSingleton(this.f_primitiveLongSingleton), l_digit);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_lastValue := (l_lastValue + (l_digit * l_div));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_div := jr_idiv(l_div, 10);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        PrimitiveLongUtil__u_setCurrentTotalDigits_1__hI(this.jself, l_index);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_charArray;
    RETURN NIL;
END m_getCharArray_1__pI_rAC;
PROCEDURE (VAR this: PrimitiveLongUtilDesc) m_setCurrentTotalDigits_1__pI_rV*(l_currentTotalDigits: INTEGER), EXTENSIBLE;
BEGIN
        this.f_currentTotalDigits := l_currentTotalDigits;
END m_setCurrentTotalDigits_1__pI_rV;
PROCEDURE (VAR this: PrimitiveLongUtilDesc) m_getCurrentTotalDigits_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_currentTotalDigits;
    RETURN 0;
END m_getCurrentTotalDigits_0__p_rI;
PROCEDURE (VAR this: PrimitiveLongUtilDesc) m_getMaxDigits_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxDigits;
    RETURN 0;
END m_getMaxDigits_0__p_rI;

