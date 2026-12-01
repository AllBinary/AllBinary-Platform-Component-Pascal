(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rand*)

(*jclass MyRandomFactory extends Object*)
TYPE
  MyRandomFactory* = POINTER TO MyRandomFactoryDesc;
  MyRandomFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_mathUtil*: Object;
    f_rand*: Object;
  END;
VAR
  MyRandomFactory__sinit: BOOLEAN;
  MyRandomFactory__sv_instance*: Object;
PROCEDURE MyRandomFactory__sget_instance*(): Object; BEGIN MyRandomFactory__clinit(); RETURN MyRandomFactory__sv_instance END MyRandomFactory__sget_instance;
PROCEDURE MyRandomFactory__sset_instance*(v: Object): Object; BEGIN MyRandomFactory__clinit(); MyRandomFactory__sv_instance := v; RETURN v END MyRandomFactory__sset_instance;
PROCEDURE MyRandomFactory__clinit*();
BEGIN
    IF MyRandomFactory__sinit THEN RETURN END;
    MyRandomFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MyRandomFactory__sv_instance := MyRandomFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MyRandomFactory__clinit;
PROCEDURE MyRandomFactory__initFields*(this: MyRandomFactory);
BEGIN
    this.f_mathUtil := MathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MyRandomFactory__initFields;
PROCEDURE MyRandomFactory__s_getInstance_0__p*(): Object;
BEGIN
    MyRandomFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MyRandomFactory__sget_instance();
    RETURN NIL;
END MyRandomFactory__s_getInstance_0__p;
PROCEDURE MyRandomFactory__init_0__p*(this: MyRandomFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyRandomFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_rand := Random__new_1__hJ(System__s_currentTimeMillis_0__h());
        IF jr_exc # NIL THEN RETURN END;
END MyRandomFactory__init_0__p;
PROCEDURE MyRandomFactory__new_0__p*(): Object;
  VAR this: MyRandomFactory;
BEGIN
    MyRandomFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyRandomFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyRandomFactory__new_0__p;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_setSeed_1__pJ_rV*(l_seed: LONGINT), EXTENSIBLE;
BEGIN
        this.f_rand := Random__new_1__hJ(l_seed);
        IF jr_exc # NIL THEN RETURN END;
END m_setSeed_1__pJ_rV;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_getNextInt_1__pI_rI*(l_range: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_div: INTEGER;
BEGIN
        l_div := ((jr_idiv(Integer__sget_MAX_VALUE(), l_range)) + 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (jr_idiv(jm_nextInt_0__h__cRandom(this.f_rand), l_div));
    RETURN 0;
END m_getNextInt_1__pI_rI;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_getAbsoluteNextInt_1__pI_rI*(l_range: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_abs_1__hI__cMathUtil(this.f_mathUtil, MyRandomFactory__u_getNextInt_1__hI(this.jself, l_range));
    RETURN 0;
END m_getAbsoluteNextInt_1__pI_rI;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_getAbsoluteNextIntAllowZero_1__pI_rI*(l_range: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        IF (l_range = 0) THEN
            RETURN 0;
        ELSE
            RETURN jm_abs_1__hI__cMathUtil(this.f_mathUtil, MyRandomFactory__u_getNextInt_1__hI(this.jself, l_range));
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getAbsoluteNextIntAllowZero_1__pI_rI;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_shuffle_1__pAI_rV*(l_intArray: JIntArray), EXTENSIBLE;
BEGIN
        MyRandomFactory__u_shuffleTotal_2__hAII(this.jself, l_intArray, (jr_alen(l_intArray) * 7));
        IF jr_exc # NIL THEN RETURN END;
END m_shuffle_1__pAI_rV;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_shuffleTotal_2__pAII_rV*(l_intArray: JIntArray; l_shuffleTotal: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_randomIndex: INTEGER;
    l_randomIndex2: INTEGER;
    l_value: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_intArray);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        l_index := 0;
        WHILE (l_index < l_shuffleTotal) DO
            IF jr_exc # NIL THEN RETURN END;
            l_randomIndex := MyRandomFactory__u_getAbsoluteNextIntAllowZero_1__hI(this.jself, l_size);
            IF jr_exc # NIL THEN RETURN END;
            l_randomIndex2 := MyRandomFactory__u_getAbsoluteNextIntAllowZero_1__hI(this.jself, l_size);
            IF jr_exc # NIL THEN RETURN END;
            l_value := l_intArray.a[l_randomIndex];
            l_intArray.a[l_randomIndex] := l_intArray.a[l_randomIndex2];
            l_intArray.a[l_randomIndex2] := l_value;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_shuffleTotal_2__pAII_rV;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_shuffle2_2__pAIAI_rV*(l_intArray: JIntArray; l_intArray2: JIntArray), EXTENSIBLE;
BEGIN
        MyRandomFactory__u_shuffle2Total_3__hAIAII(this.jself, l_intArray, l_intArray2, (jr_alen(l_intArray) * 7));
        IF jr_exc # NIL THEN RETURN END;
END m_shuffle2_2__pAIAI_rV;
PROCEDURE (VAR this: MyRandomFactoryDesc) m_shuffle2Total_3__pAIAII_rV*(l_intArray: JIntArray; l_intArray2: JIntArray; l_shuffleTotal: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_randomIndex: INTEGER;
    l_randomIndex2: INTEGER;
    l_value: INTEGER;
    l_value2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_intArray);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        l_index := 0;
        WHILE (l_index < l_shuffleTotal) DO
            IF jr_exc # NIL THEN RETURN END;
            l_randomIndex := MyRandomFactory__u_getAbsoluteNextIntAllowZero_1__hI(this.jself, l_size);
            IF jr_exc # NIL THEN RETURN END;
            l_randomIndex2 := MyRandomFactory__u_getAbsoluteNextIntAllowZero_1__hI(this.jself, l_size);
            IF jr_exc # NIL THEN RETURN END;
            l_value := l_intArray.a[l_randomIndex];
            l_value2 := l_intArray2.a[l_randomIndex];
            l_intArray.a[l_randomIndex] := l_intArray.a[l_randomIndex2];
            l_intArray.a[l_randomIndex2] := l_value;
            l_intArray2.a[l_randomIndex] := l_intArray2.a[l_randomIndex2];
            l_intArray2.a[l_randomIndex2] := l_value2;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_shuffle2Total_3__pAIAII_rV;
PROCEDURE MyRandomFactory__s_main_1__pAT*(l_args: JObjArray);
  VAR
    l_randomFactory: Object;
    l_stringBuilder: Object;
    l_commonSeps: Object;
    l_size2: INTEGER;
    l_index: INTEGER;
    l_intArray: JIntArray;
    l_intArray2: JIntArray;
    l_size: INTEGER;
    l_found: BOOLEAN;
    l_index2: INTEGER;
BEGIN
    MyRandomFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_randomFactory := MyRandomFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuilder := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := 100;
        l_index := 0;
        WHILE (l_index < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(l_stringBuilder, jm_getAbsoluteNextInt_1__hI__cMyRandomFactory(l_randomFactory, 3)), jgetf_COMMA__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), jm_toString_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuilder, 0, jm_length_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        l_intArray := jr_newIntArray(52);
        IF jr_exc # NIL THEN RETURN END;
        l_intArray2 := jr_newIntArray(52);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_intArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_intArray.a[l_index] := l_index;
            l_intArray2.a[l_index] := l_index;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_shuffle2_2__hAIAI__cMyRandomFactory(l_randomFactory, l_intArray, l_intArray2);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(l_stringBuilder, l_intArray.a[l_index]), jgetf_COMMA__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), jm_toString_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuilder, 0, jm_length_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(l_stringBuilder, l_intArray2.a[l_index]), jgetf_COMMA__cCommonSeps(l_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_println_1__hT__cPrintStream(System__sget_out(), jm_toString_0__h__cStringMaker(l_stringBuilder));
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_found := FALSE;
            l_index2 := 0;
        WHILE (l_index2 < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
                IF (l_intArray.a[l_index2] = l_index) THEN
                    l_found := TRUE;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~l_found) THEN
                jr_throw(RuntimeException__new_0__h());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END MyRandomFactory__s_main_1__pAT;

